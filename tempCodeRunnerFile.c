
#include <stdio.h>
#include <stdlib.h>
#include "header.h"

int main()
{
    int menu_choix, sous_choix, sous_choix2, choixProduit,choixAchat;
    ajouterClient();
    do
    {
        printf("\n--- SYSTEME D'ACHAT CLIENT ---\n");
        printf("1. Gestion du profil client\n");
        printf("2. Gestion du solde virtuel\n");
        printf("3. Consultation des produits\n");
        printf("4. Effectuer un achat\n");
        printf("5. Mes statistiques\n");
        printf("0. Quitter l'application\n");
        printf("Votre choix: ");
        scanf("%d", &menu_choix);

        switch (menu_choix)
        {
        case 1:
            do
            {
                printf("\n  GESTION DU PROFIL CLIENT \n");
                printf("2. Afficher client\n");
                printf("3. Modifier client\n");
                printf("0. Retour au menu principal\n");
                printf("Votre choix: ");
                scanf("%d", &sous_choix);

                switch (sous_choix)
                {
                case 2:
                    afficherClient();
                    break;
                case 3:
                    modifierClient();
                    break;
                case 0:
                    printf("Retour au menu principal...\n");
                    break;
                default:
                    printf("Choix invalide.\n");
                }

            } while (sous_choix != 0);
            break;
        case 2:
            do
            {
                printf("\n--- GESTION DU SOLDE VIRTUEL ---\n");
                printf("1. Consulter le solde\n");
                printf("2. Deposer de l argent\n");
                printf("0. Retour au menu principal\n");
                printf("Votre choix: ");
                scanf("%d", &sous_choix2);

                switch (sous_choix2)
                {
                case 1:
                    ConsulterSolde();
                    break;
                case 2:
                    DeposerArgent();
                    break;
                case 0:
                    printf("Retour au menu principal...\n");
                    break;
                default:
                    printf("Choix invalide.\n");
                }

            } while (sous_choix2 != 0);
            break;
        case 3:
            do
            {
                printf("\n--- CONSULTATION DES PRODUITS ---\n");
                printf("1. Affichage catalogue\n");
                printf("2. Recherche produit \n");
                printf("3. Tri produits (prix/nom)\n");
                printf("4. Details produit\n");
                printf("0. Retour au menu principal\n");
                printf("Votre choix: ");
                scanf("%d", &choixProduit);

                switch (choixProduit)
                {
                case 1:
                    AfficherCatalogue();
                    break;
                case 2:
                    RechercherProduit();
                    break;
                case 3:
                    TrierProduits();
                    break;
                case 4:
                    DetailsProduit();
                    break;
                case 0:
                    printf("Retour au menu principal\n");
                    break;
                default:
                    printf("Choix invalide.\n");
                }

            } while (choixProduit != 0);
            break;
        case 4:
        do{
        printf("     Effectuer un achat (non implemente pour l instant   )\n");
              printf("1. Affichage catalogue\n");
                printf("2. sasie le produits \n");
                printf("3. verification de solde)\n");
                printf("4. mis ajour de(stock/prix)\n");
                printf("5. confirmation\n");
                printf("0. Retour au menu principal\n");
        switch (choixAchat)
        {
        case 1:
        AfficherCatalogue();break;
        case 2:
        verificationSolde(idProduit, quantite);break;
        case 3:
        verificationSolde(idProduit, quantite);break;
        case 4:
       misAjour(idProduit, quantite);
       break;
         case 5:
        confirmation( idProduit, quantite);break;
        case 0:
        printf("Retour au menu principal\n");
        default:
        printf("Choix invalide.\n");
        }

        }while(choixAchat!=0);
        break;
        case 5:
            printf("Mes statistiques (non implemente pour l instant)\n");
            break;
        case 0:
            printf("Quitter l'application\n");
            break;
        default:
            printf("Choix invalide.\n");
        }

    } while (menu_choix != 0);

    return 0;
}
