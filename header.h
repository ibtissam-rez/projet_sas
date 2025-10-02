#ifndef HEADER_H
#define HEADER_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_CLIENTS 1
#define MAX_PRODUITS 100
#define MAX_ACHATS 100

// Structure declarations
typedef struct {
    int idProduit;
    int quantite;
    float prixTotal;
} Achat;

typedef struct {
    int id;
    char nom[30];
    char prenom[30];
    char email[50];
    float solde;
    Achat achats[MAX_ACHATS];
    int nbAchats;
} Client;

typedef struct {
    int idProduit;
    char nom[50];
    char categorie[30];
    float prix;
    int stock;
    char description[100];
} Produit;

// Function declarations
void ajouterClient();
void afficherClient();
void modifierClient();
void ConsulterSolde();
void DeposerArgent();
void AfficherCatalogue();
void RechercherProduit();
void TrierProduits();
void DetailsProduit();
void effectuerAchat();
void saiseProduits();
int verificationSolde(int idProduit, int quantite);
void miseAjour(int idProduit, int quantite);
void confirmation(int idProduit, int quantite);

#endif