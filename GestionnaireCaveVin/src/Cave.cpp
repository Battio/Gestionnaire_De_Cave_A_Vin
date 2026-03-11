#include "Cave.h"
#include <iostream>
#include <fstream>

void Cave::ajouterVin(const Vin& vin) {
    vins.push_back(vin);
}

bool Cave::supprimerVin(const std::string& nom) {
    for (auto it = vins.begin(); it != vins.end(); ++it) {
        if (it->getNom() == nom) {
            vins.erase(it);
            return true;
        }
    }
    return false;
}

Vin* Cave::rechercherVin(const std::string& nom) {
    for (auto& vin : vins) {
        if (vin.getNom() == nom) {
            return &vin;
        }
    }
    return nullptr;
}

void Cave::afficherTous() const {
    if (vins.empty()) {
        std::cout << "La cave est vide." << std::endl;
        return;
    }
    for (const auto& vin : vins) {
        vin.afficher();
    }
}

bool Cave::sauvegarder(const std::string& filename) const {
    std::ofstream fichier(filename);
    if (!fichier.is_open()) {
        std::cerr << "Erreur lors de l'ouverture du fichier pour sauvegarde." << std::endl;
        return false;
    }
    for (const auto& vin : vins) {
        fichier << vin.serialize() << std::endl;
    }
    fichier.close();
    return true;
}

bool Cave::charger(const std::string& filename) {
    std::ifstream fichier(filename);
    if (!fichier.is_open()) {
        std::cerr << "Erreur lors de l'ouverture du fichier pour chargement." << std::endl;
        return false;
    }
    vins.clear();
    std::string ligne;
    while (std::getline(fichier, ligne)) {
        if (!ligne.empty()) {
            vins.push_back(Vin::deserialize(ligne));
        }
    }
    fichier.close();
    return true;
}
