#include "Voiture.h"
#include <iostream>
using namespace std;

Voiture::Voiture(string m, int v, int r, char color, char model,
    int qte, Moteur* moteur)
    : Vehicule(m, v, r, color, model),
    qte(qte),
    moteur(moteur)
{
}

void Voiture::afficher() const
{
    Vehicule::afficher();
    cout << "La quantite du gazoil : " << this->qte << endl;
    if (this->moteur != nullptr)
    {
        cout << "--- Moteur ---" << endl;
        this->moteur->afficher();
    }
}

Voiture& Voiture::operator=(const Voiture& v)
{
    if (this != &v)
    {
        Vehicule::operator=(v);
        this->qte = v.qte;
        this->moteur = v.moteur;
    }
    return *this;
}

Voiture::~Voiture()
{

}