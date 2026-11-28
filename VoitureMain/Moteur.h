#pragma once

class Moteur
{
private:
    int annee;
    int puissance;

public:
    Moteur(int a, int p);
    void afficher() const;
    ~Moteur();
};