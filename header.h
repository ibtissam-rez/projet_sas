
#include <stdio.h>
struct Client {
    int id;
    char nom[30];
    char prenom[30];
    char email[50];
    float solde;
};
struct Produit {
    int idProduit;
    char nom[50];
    char categorie[30];
    float prix;
    int stock;
    char description[100];
};
int idProduit, quantite;
void ajouterClient();
void afficherClient();
void modifierClient();
void ConsulterSolde();
void DeposerArgent();
void AfficherCatalogue();
void RechercherProduit();
void TrierProduits();
void DetailsProduit();
int verificationSolde(int idProduit, int quantite);
void miseAjour(int idProduit, int quantite);
void confirmation(int idProduit, int quantite);