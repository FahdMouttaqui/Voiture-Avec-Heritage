#include "Vehicule.h"

Vehicule::Vehicule(string m, int v, int r, char color, char model)
    : marque(m), vitesse(v), ref(r), color(color), model(model)
{
}

void Vehicule::accelerer(int a)
{
    this->vitesse += a;
}

void Vehicule::afficher() const
{
    cout << "La marque : " << this->marque << endl;
    cout << "La vitesse : " << this->vitesse << endl;
    cout << "La reference : " << this->ref << endl;
    cout << "La couleur : " << this->color << endl;
    cout << "Le modele : " << this->model << endl;
}

Vehicule& Vehicule::operator=(const Vehicule& v)
{
    if (this != &v)
    {
        this->marque = v.marque;
        this->vitesse = v.vitesse;
        this->ref = v.ref;
        this->color = v.color;
        this->model = v.model;
    }
    return *this;
}

Vehicule::~Vehicule() {}