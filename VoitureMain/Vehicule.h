#pragma once
#include <string>
#include <iostream>
using namespace std;

class Vehicule
{
private:
    string marque;
    int vitesse;
    int ref;
    char color;
    char model;

public:
    Vehicule(string m, int v, int r, char color, char model);
    virtual void accelerer(int a);
    virtual void afficher() const;
    Vehicule& operator=(const Vehicule& v);
    virtual ~Vehicule();
};