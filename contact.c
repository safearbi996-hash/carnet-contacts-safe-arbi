#include <stdio.h>
#include <string.h>
#include "contact.h"
int charger_contacts(Contact t[], int cap) {
    FILE *f=fopen(FICHIER_CONTACTS,"r"); char ligne[256]; int n=0;
    if(!f) return 0;
    while(n<cap && fgets(ligne,sizeof ligne,f)) {
        Contact c={{0},{0},{0},{0}};
        char *a=strchr(ligne,'|'); if(!a) continue; *a++='\0';
        char *b=strchr(a,'|'); if(!b) continue; *b++='\0';
        char *d=strchr(b,'|'); if(!d) continue; *d++='\0';
        d[strcspn(d,"\r\n")]='\0';
        snprintf(c.nom,sizeof c.nom,"%s",ligne); snprintf(c.prenom,sizeof c.prenom,"%s",a);
        snprintf(c.telephone,sizeof c.telephone,"%s",b); snprintf(c.email,sizeof c.email,"%s",d);
        t[n++]=c;
    }
    fclose(f); return n;
}
int sauvegarder_contacts(const Contact t[], int n) {
    FILE *f=fopen(FICHIER_CONTACTS,"w"); if(!f) return 0;
    for(int i=0;i<n;i++) if(fprintf(f,"%s|%s|%s|%s\n",t[i].nom,t[i].prenom,t[i].telephone,t[i].email)<0){fclose(f);return 0;}
    return fclose(f)==0;
}
void afficher_contact(Contact c,int no) {
    printf("\nContact %d\nNom : %s\nPrenom : %s\nTelephone : %s\nEmail : %s\n",no+1,c.nom,c.prenom,c.telephone,c.email);
}
void afficher_contacts(const Contact t[],int n) {
    if(!n){puts("Aucun contact.");return;} for(int i=0;i<n;i++) afficher_contact(t[i],i);
}
int ajouter_contact(Contact t[],int *n,int cap,Contact c) { if(*n>=cap)return 0;t[(*n)++]=c;return 1; }
int rechercher_contact(const Contact t[],int n,const char *s) {
    for(int i=0;i<n;i++) if(strstr(t[i].nom,s)||strstr(t[i].prenom,s)) return i; return -1;
}
int supprimer_contact(Contact t[],int *n,int idx) {
    if(idx<0||idx>=*n)return 0; for(int i=idx;i<*n-1;i++)t[i]=t[i+1]; --*n; return 1;
}
