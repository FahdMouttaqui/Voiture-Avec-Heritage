
#pragma once
#include "Voiture.h"

class V_elec : public Voiture
{
private:
    int charge;

public:
    V_elec(string m, int v, int ref,
        char color, char model,
        int qte, Moteur* moteur, int c);

    void accelerer(int a) override;
    void afficher() const override;

    ~V_elec() override;
};