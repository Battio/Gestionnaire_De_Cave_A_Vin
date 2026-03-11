#ifndef CAVE_H
#define CAVE_H

#include <vector>
#include <string>
#include "Vin.h"

class Cave {
private:
    std::vector<Vin> vins;

public:
    Cave() = default;

    void ajouterVin(const Vin& vin);
    bool supprimerVin(const std::string& nom);
    Vin* rechercherVin(const std::string& nom);
    void afficherTous() const;

    bool sauvegarder(const std::string& filename) const;
    bool charger(const std::string& filename);
};

#endif // CAVE_H
