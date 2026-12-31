# Carnet de contacts – Safe Arbi

## Présentation
Application console en C (travail individuel) pour gérer et sauvegarder un carnet de contacts.

## Fonctionnalités
- Ajouter un contact (nom, prénom, téléphone, e-mail).
- Afficher tous les contacts.
- Rechercher par nom ou prénom.
- Modifier et supprimer un contact.
- Enregistrer les données dans `contacts.txt`.

## Fichiers
- `main.c` : menu et programme principal.
- `contact.c` : fonctions de gestion et de stockage.
- `contact.h` : structure et déclarations.
- `contacts.txt` : fichier de données.

## Compilation
```bash
gcc -Wall -Wextra -std=c11 main.c contact.c -o carnet
```
Exécuter ensuite `./carnet` (ou `carnet.exe` sous Windows).

Remarque : le caractère `|` est réservé comme séparateur. Le programme gère jusqu'à 100 contacts.
## Auteur du projet

- Nom : Safe Arbi
- Langage utilisé : C
- Module : Git et GitHub

## Objectif du projet

Développer une application simple permettant
d'ajouter, rechercher, modifier et supprimer
des contacts.
