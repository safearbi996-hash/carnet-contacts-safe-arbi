#ifndef CONTACT_H
#define CONTACT_H
#define FICHIER_CONTACTS "contacts.txt"
typedef struct { char nom[50], prenom[50], telephone[25], email[80]; } Contact;
int charger_contacts(Contact contacts[], int capacite);
int sauvegarder_contacts(const Contact contacts[], int nombre);
void afficher_contact(Contact c, int numero);
void afficher_contacts(const Contact contacts[], int nombre);
int ajouter_contact(Contact contacts[], int *nombre, int capacite, Contact c);
int rechercher_contact(const Contact contacts[], int nombre, const char *texte);
int supprimer_contact(Contact contacts[], int *nombre, int index);
#endif
