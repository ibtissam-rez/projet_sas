#include "header.h"

// Global variables
Client clients[MAX_CLIENTS];
int nbclient = 0;

Produit produits[10] = {
    {1, "Ordinateur Portable", "Electronique", 5000.0, 10, "PC portable 16GB RAM, Intel i7"},
    {2, "Smartphone", "Electronique", 3000.0, 15, "Android 128GB, ecran 6.5 pouces"},
    {3, "Casque Audio", "Electronique", 200.0, 25, "Casque bluetooth avec micro"},
    {4, "Chaise de Bureau", "Meubles", 350.0, 20, "Chaise ergonomique reglable"},
    {5, "Table en Bois", "Meubles", 800.0, 5, "Table en bois massif 120x60cm"},
    {6, "Imprimante Laser", "Electronique", 1200.0, 8, "Imprimante couleur avec wifi"},
    {7, "Lampe de Bureau", "Meubles", 150.0, 30, "Lampe LED bureau, intensite reglable"},
    {8, "Clavier Mecanique", "Electronique", 100.0, 50, "Clavier mecanique retroeclaire"},
    {9, "Souris Sans Fil", "Electronique", 80.0, 60, "Souris ergonomique avec batterie longue duree"},
    {10, "Armoire Bois", "Meubles", 2000.0, 3, "Armoire en bois massif, 4 portes"}
};

void ajouterClient() {
    printf("\n    CREATION DU PROFIL  \n");
    printf("Veuillez entrer votre nom: ");
    scanf("%s", clients[0].nom);
    printf("Veuillez entrer votre prenom: ");
    scanf("%s", clients[0].prenom);
    
    clients[0].id = 1;
    clients[0].nbAchats = 0;
    sprintf(clients[0].email, "%s.%s@gmail.com", clients[0].prenom, clients[0].nom);
    clients[0].solde = 0;
    nbclient = 1;
    
    printf("\nClient ajoute avec succes !\n");
}

void afficherClient() {
    if (nbclient == 0) {
        printf("Aucun client enregistre.\n");
        return;
    }
    
    printf("\n   AFFICHAGE DU PROFIL   \n");
    printf("ID: %d\nNom: %s\nPrenom: %s\nEmail: %s\nSolde: %.2f MAD\n",
           clients[0].id, clients[0].nom, clients[0].prenom, clients[0].email, clients[0].solde);
}

void modifierClient() {
    if (nbclient == 0) {
        printf("Aucun client a modifier.\n");
        return;
    }
    
    printf("\n   MODIFICATION DU PROFIL    \n");
    printf("Entrez le nouveau nom: ");
    scanf(" %[^\n]", clients[0].nom);
    printf("Entrez le nouveau prenom: ");
    scanf(" %[^\n]", clients[0].prenom);
    sprintf(clients[0].email, "%s.%s@gmail.com", clients[0].prenom, clients[0].nom);
    printf("Client modifie avec succes !\n");
}

void ConsulterSolde() {
    if (nbclient == 0) {
        printf("Aucun client enregistre. Veuillez ajouter un nouveau client.\n");
    } else {
        printf("Le solde actuel de %s %s est: %.2f DH\n", 
               clients[0].prenom, clients[0].nom, clients[0].solde);
    }
}

void DeposerArgent() {
    if (nbclient == 0) {
        printf("Aucun client enregistre.\n");
        return;
    }
    
    float montant;
    printf("Veuillez entrer votre montant: ");
    scanf("%f", &montant);
    
    if (montant > 0) {
        clients[0].solde += montant;
        printf("Nouveau solde: %.2f DH\n", clients[0].solde);
    } else {
        printf("Montant invalide!\n");
    }
}

void AfficherCatalogue() {
    printf("\nCatalogue des produits:\n");
    printf("ID\tNom\t\t\tPrix\tStock\n");
    printf("------------------------------------------------\n");
    for (int i = 0; i < 10; i++) {
        printf("%d\t%-20s\t%.2f\t%d\n",
               produits[i].idProduit,
               produits[i].nom,
               produits[i].prix,
               produits[i].stock);
    }
}

void RechercherProduit() {
    int choixRecherche;
    char recherche[50];
    int trouve = 0;
    
    printf("\n  RECHERCHE PRODUIT   \n");
    printf("1. Par nom\n");
    printf("2. Par categorie\n");
    printf("Votre choix: ");
    scanf("%d", &choixRecherche);
    
    if (choixRecherche != 1 && choixRecherche != 2) {
        printf("Choix invalide.\n");
        return;
    }
    
    printf("Entrez le terme de recherche: ");
    scanf(" %[^\n]", recherche);
    
    printf("\nResultats de recherche:\n");
    printf("------------------------------------------------\n");
    for (int i = 0; i < 10; i++) {
        if ((choixRecherche == 1 && strstr(produits[i].nom, recherche) != NULL) ||
            (choixRecherche == 2 && strstr(produits[i].categorie, recherche) != NULL)) {
            printf("ID: %d | Nom: %s | Categorie: %s | Prix: %.2f | Stock: %d\n",
                   produits[i].idProduit,
                   produits[i].nom,
                   produits[i].categorie,
                   produits[i].prix,
                   produits[i].stock);
            trouve = 1;
        }
    }
    
    if (!trouve) {
        printf("Aucun produit trouve pour '%s'\n", recherche);
    }
}

void TrierPrixCroissant() {
    Produit temp;
    for (int i = 0; i < 10 - 1; i++) {
        for (int j = i + 1; j < 10; j++) {
            if (produits[i].prix > produits[j].prix) {
                temp = produits[i];
                produits[i] = produits[j];
                produits[j] = temp;
            }
        }
    }
    printf("Produits tries par prix croissant.\n");
}

void TrierPrixDecroissant() {
    Produit temp;
    for (int i = 0; i < 10 - 1; i++) {
        for (int j = i + 1; j < 10; j++) {
            if (produits[i].prix < produits[j].prix) {
                temp = produits[i];
                produits[i] = produits[j];
                produits[j] = temp;
            }
        }
    }
    printf("Produits tries par prix decroissant.\n");
}

void TrierNomAlphabetique() {
    Produit temp;
    for (int i = 0; i < 10 - 1; i++) {
        for (int j = i + 1; j < 10; j++) {
            if (strcmp(produits[i].nom, produits[j].nom) > 0) {
                temp = produits[i];
                produits[i] = produits[j];
                produits[j] = temp;
            }
        }
    }
    printf("Produits tries par ordre alphabetique.\n");
}

void TrierProduits() {
    int choix;
    printf("\n TRI DES PRODUITS \n");
    printf("1. Par prix croissant\n");
    printf("2. Par prix decroissant\n");
    printf("3. Par nom alphabetique\n");
    printf("Votre choix: ");
    scanf("%d", &choix);
    
    switch (choix) {
        case 1: TrierPrixCroissant(); break;
        case 2: TrierPrixDecroissant(); break;
        case 3: TrierNomAlphabetique(); break;
        default: printf("Choix invalide.\n");
    }
}

void DetailsProduit() {
    int idRech;
    int trouve = 0;

    printf("Entrez l'ID du produit pour voir les details: ");
    scanf("%d", &idRech);

    for (int i = 0; i < 10; i++) {
        if (produits[i].idProduit == idRech) {
            printf("\n--- DETAILS DU PRODUIT ---\n");
            printf("ID         : %d\n", produits[i].idProduit);
            printf("Nom        : %s\n", produits[i].nom);
            printf("Categorie  : %s\n", produits[i].categorie);
            printf("Prix       : %.2f DH\n", produits[i].prix);
            printf("Stock      : %d\n", produits[i].stock);
            printf("Description: %s\n", produits[i].description);
            trouve = 1;
            break;
        }
    }
    
    if (!trouve) {
        printf("Aucun produit trouve avec l'ID %d\n", idRech);
    }
}

void effectuerAchat() {
    int idProduit, quantite;
    
    printf("\n--- EFFECTUER UN ACHAT ---\n");
    printf("Entrez l'ID du produit: ");
    scanf("%d", &idProduit);
    printf("Entrez la quantite: ");
    scanf("%d", &quantite);
    
    if (verificationSolde(idProduit, quantite)) {
        confirmation(idProduit, quantite);
    }
}

void saiseProduits() {
    int idProduitChoisi, quantiteAcheter;
    printf("Entrez l'ID du produit: ");
    scanf("%d", &idProduitChoisi);
    printf("Entrez la quantite: ");
    scanf("%d", &quantiteAcheter);
    
    if (verificationSolde(idProduitChoisi, quantiteAcheter)) {
        miseAjour(idProduitChoisi, quantiteAcheter);
    }
}

int verificationSolde(int idProduit, int quantite) {
    int trouve = 0;
    
    for (int i = 0; i < 10; i++) {
        if (produits[i].idProduit == idProduit) {
            trouve = 1;
            
            if (quantite > produits[i].stock) {
                printf("Stock insuffisant! Stock disponible: %d\n", produits[i].stock);
                return 0;
            }
            
            float totalPrix = quantite * produits[i].prix;
            if (totalPrix > clients[0].solde) {
                printf("Solde insuffisant! Votre solde: %.2f DH, Total a payer: %.2f DH\n",
                       clients[0].solde, totalPrix);
                return 0;
            }
            
            printf("Verification reussie! Total a payer: %.2f DH\n", totalPrix);
            return 1;
        }
    }
    
    if (!trouve) {
        printf("Erreur: Produit avec ID %d non trouve.\n", idProduit);
    }
    return 0;
}

void miseAjour(int idProduit, int quantite) {
    for (int i = 0; i < 10; i++) {
        if (produits[i].idProduit == idProduit) {
            produits[i].stock -= quantite;
            float totalPrix = quantite * produits[i].prix;
            clients[0].solde -= totalPrix;
            
            // Enregistrer l'achat
            int indexAchat = clients[0].nbAchats;
            clients[0].achats[indexAchat].idProduit = idProduit;
            clients[0].achats[indexAchat].quantite = quantite;
            clients[0].achats[indexAchat].prixTotal = totalPrix;
            clients[0].nbAchats++;
            
            printf("Achat effectue avec succes!\n");
            printf("Nouveau stock de %s: %d\n", produits[i].nom, produits[i].stock);
            printf("Nouveau solde: %.2f DH\n", clients[0].solde);
            return;
        }
    }
}

void confirmation(int idProduit, int quantite) {
    for (int i = 0; i < 10; i++) {
        if (produits[i].idProduit == idProduit) {
            float totalPrix = quantite * produits[i].prix;

            if (quantite > produits[i].stock) {
                printf("Echec: Stock insuffisant.\n");
                return;
            }
            if (totalPrix > clients[0].solde) {
                printf("Echec: Solde insuffisant.\n");
                return;
            }
            
            produits[i].stock -= quantite;
            clients[0].solde -= totalPrix;

            // Enregistrer l'achat
            int indexAchat = clients[0].nbAchats;
            clients[0].achats[indexAchat].idProduit = idProduit;
            clients[0].achats[indexAchat].quantite = quantite;
            clients[0].achats[indexAchat].prixTotal = totalPrix;
            clients[0].nbAchats++;

            printf("\n--- ACHAT REUSSI ---\n");
            printf("Produit: %s\n", produits[i].nom);
            printf("Quantite achetee: %d\n", quantite);
            printf("Prix total: %.2f DH\n", totalPrix);
            printf("Stock restant: %d\n", produits[i].stock);
            printf("Solde restant: %.2f DH\n", clients[0].solde);
            return;
        }
    }
    printf("Produit non trouve.\n");
}