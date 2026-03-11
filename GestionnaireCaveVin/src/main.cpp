#include <iostream>
#include <string>
#include "Cave.h"
#include "Utils.h"

void afficherMenu() {
    std::cout << "\n--- Gestionnaire de Cave à Vin ---\n";
    std::cout << "1. Ajouter un vin\n";
    std::cout << "2. Supprimer un vin\n";
    std::cout << "3. Rechercher un vin\n";
    std::cout << "4. Afficher tous les vins\n";
    std::cout << "5. Sauvegarder la cave\n";
    std::cout << "6. Charger la cave\n";
    std::cout << "0. Quitter\n";
    std::cout << "Choix : ";
}

int main() {
    Cave cave;
    std::string filename = "data/cave.txt";
    cave.charger(filename);

    int choix = -1;
    while (choix != 0) {
        afficherMenu();
        std::cin >> choix;
        std::cin.ignore(); // Pour enlever le saut de ligne

        switch (choix) {
            case 1: {
                std::string nom, cepage, region;
                int annee, quantite;
                std::cout << "Nom du vin : ";
                std::getline(std::cin, nom);
                std::cout << "Année : ";
                std::cin >> annee;
                std::cin.ignore();
                std::cout << "Cépage : ";
                std::getline(std::cin, cepage);
                std::cout << "Région : ";
                std::getline(std::cin, region);
                std::cout << "Quantité : ";
                std::cin >> quantite;
                std::cin.ignore();

                cave.ajouterVin(Vin(nom, annee, cepage, region, quantite));
                break;
            }
            case 2: {
                std::string nom;
                std::cout << "Nom du vin à supprimer : ";
                std::getline(std::cin, nom);
                if (cave.supprimerVin(nom)) {
                    std::cout << "Vin supprimé.\n";
                } else {
                    std::cout << "Vin non trouvé.\n";
                }
                break;
            }
            case 3: {
                std::string nom;
                std::cout << "Nom du vin à rechercher : ";
                std::getline(std::cin, nom);
                Vin* vin = cave.rechercherVin(nom);
                if (vin) {
                    vin->afficher();
                    int age = vin->calculerAge(obtenirAnneeCourante());
                    std::cout << "Âge du vin : " << age << " ans\n";
                } else {
                    std::cout << "Vin non trouvé.\n";
                }
                break;
            }
            case 4:
                cave.afficherTous();
                break;
            case 5:
                if (cave.sauvegarder(filename)) {
                    std::cout << "Sauvegarde réussie.\n";
                }
                break;
            case 6:
                if (cave.charger(filename)) {
                    std::cout << "Chargement réussi.\n";
                }
                break;
            case 0:
                std::cout << "Au revoir !\n";
                break;
            default:
                std::cout << "Choix invalide.\n";
                break;
        }
    }

    return 0;
}
