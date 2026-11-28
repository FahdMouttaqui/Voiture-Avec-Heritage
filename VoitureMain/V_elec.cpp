
#include "V_elec.h"
#include <iostream>

using namespace std;

V_elec::V_elec(string m, int v, int ref,
    char color, char model,
    int qte, Moteur* moteur, int c)
    : Voiture(m, v, ref, color, model, qte, moteur),
    charge(c)
{
}

void V_elec::accelerer(int a)
{
    Voiture::accelerer(a);
}

void V_elec::afficher() const
{
    Voiture::afficher();
    cout << "Le niveau de charge : "
        << charge << endl;
}

V_elec::~V_elec()
{
}