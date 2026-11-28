
#include <iostream>
#include "Vehicule.h"
#include "Voiture.h"
#include "V_elec.h"
#include "Moteur.h"

using namespace std;

int main()
{
    // 1. Creation des moteurs
    Moteur m1(2022, 120);
    Moteur m2(2024, 150);

    // 2. Creation d'un vehicule
    Vehicule v1("Fiat", 80, 101, 'R', 'C');

    // 3. Creation d'une voiture
    Voiture v2("Dacia", 100, 102,
        'B', 'P', 40, &m1);

    // 4. Creation d'une voiture electrique
    V_elec v3("Tesla", 120, 103,
        'N', 'T', 0, &m2, 85);

    // 5. Affichage des objets
    cout << "\n***Vehicule***" << endl;
    v1.afficher();

    cout << endl <<"\n***Voiture***" << endl;
    v2.afficher();

    cout << endl <<"\n***Voiture Electrique***" << endl;
    v3.afficher();

    // 6. Tester l'acceleration
    v1.accelerer(30);
    v2.accelerer(60);
    v3.accelerer(90);

    cout << endl <<"\nApres Acceleration : " << endl;

    v1.afficher();
    v2.afficher();
    v3.afficher();

    // 7. Tester le polymorphisme
    cout << endl <<"\n***Polymorphisme***" << endl;

    Vehicule* tab[3] = { &v1, &v2, &v3 };

    for (int i = 0; i < 3; i++)
    {
        tab[i]->afficher();
        cout << "----------------------" << endl;
    }

    return 0;
}