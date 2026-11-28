#include "Moteur.h"
#include <iostream>
using namespace std;

Moteur::Moteur(int a, int p) : annee(a), puissance(p) {}

void Moteur::afficher() const
{
    cout << "L'annee : " << this->annee << endl;
    cout << "La puissance : " << this->puissance << endl;
}

Moteur::~Moteur() {}