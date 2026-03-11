#ifndef VIN_H
#define VIN_H

#include <string>

class Vin {
private:
    std::string nom;
    int annee;
    std::string cepage;
    std::string region;
    int quantite;

public:
    Vin() = default;
    Vin(const std::string& nom, int annee, const std::string& cepage, const std::string& region, int quantite);

    // Getters
    std::string getNom() const;
    int getAnnee() const;
    std::string getCepage() const;
    std::string getRegion() const;
    int getQuantite() const;

    // Setters
    void setQuantite(int q);

    // Affichage
    void afficher() const;

    // Calcul de l'âge du vin
    int calculerAge(int anneeCourante) const;

    // Sérialisation / désérialisation
    std::string serialize() const;
    static Vin deserialize(const std::string& data);
};

#endif // VIN_H
