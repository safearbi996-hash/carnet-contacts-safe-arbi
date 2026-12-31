#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "contact.h"

static void lire(const char *msg, char *s, size_t n) {
    printf("%s", msg);
    if (fgets(s, (int)n, stdin)) s[strcspn(s, "\n")] = '\0';
    else s[0] = '\0';
}
int main(void) {
    Contact tab[100]; int n=charger_contacts(tab,100), choix;
    do {
        char ligne[32], recherche[80]; char *fin;
        puts("\n=== CARNET DE CONTACTS ===");
        puts("1 Ajouter | 2 Afficher | 3 Rechercher | 4 Modifier | 5 Supprimer | 0 Quitter");
        printf("Choix : ");
        if (!fgets(ligne,sizeof ligne,stdin)) break;
        choix=(int)strtol(ligne,&fin,10);
        if (fin==ligne) choix=-1;
        if (choix==1) {
            Contact c;
            if(n>=100){puts("Carnet plein.");continue;}
            lire("Nom : ",c.nom,sizeof c.nom); lire("Prenom : ",c.prenom,sizeof c.prenom);
            lire("Telephone : ",c.telephone,sizeof c.telephone); lire("Email : ",c.email,sizeof c.email);
            if(ajouter_contact(tab,&n,100,c)&&sauvegarder_contacts(tab,n)) puts("Contact ajoute.");
            else puts("Erreur d'ajout ou de sauvegarde.");
        } else if(choix==2) afficher_contacts(tab,n);
        else if(choix==3 || choix==4 || choix==5) {
            lire("Nom ou prenom : ",recherche,sizeof recherche);
            int i=rechercher_contact(tab,n,recherche);
            if(i<0) puts("Contact introuvable.");
            else if(choix==3) afficher_contact(tab[i],i);
            else if(choix==4) {
                Contact c;
                lire("Nouveau nom : ",c.nom,sizeof c.nom); lire("Nouveau prenom : ",c.prenom,sizeof c.prenom);
                lire("Nouveau telephone : ",c.telephone,sizeof c.telephone); lire("Nouvel email : ",c.email,sizeof c.email);
                tab[i]=c;
                puts(sauvegarder_contacts(tab,n)?"Contact modifie.":"Erreur de sauvegarde.");
            } else {
                supprimer_contact(tab,&n,i);
                puts(sauvegarder_contacts(tab,n)?"Contact supprime.":"Erreur de sauvegarde.");
            }
        } else if(choix==0) puts("Au revoir !");
        else puts("Choix invalide.");
    } while(choix!=0);
    return 0;
}
