#pragma once
#include "Vehicule.h"
#include "Moteur.h"

class Voiture : public Vehicule
{
private:
    int qte;
    Moteur* moteur;

public:
    Voiture(string m, int v, int r, char color, char model, int qte, Moteur* moteur);
    void afficher() const override;
    ~Voiture() override;
    Voiture& operator=(const Voiture& v);
};