#include <iostream>
#include <iomanip>
#include <vector>
#include <limits>
#include "destination.h"
#include "emissioncalculator.h"
#include <locale.h>
#include <stdlib.h>

using namespace std;

int main()
{

    // Jotta ä ja ö näkyy:)
    system("chcp 65001 > nul");
    setlocale(LC_ALL,"fi-FI");


    // Kohteet
    vector<Destination> destinations;
    destinations.emplace_back("Tukholma", 1820, 2520);
    destinations.emplace_back("Oslo", 2600, 3600);
    destinations.emplace_back("Kööpenhamina", 2800, 3800);
    destinations.emplace_back("Berliini", 3240, 4600);
    destinations.emplace_back("Pariisi", 4830, 6500);
    destinations.emplace_back("Lontoo", 4690, 6200);
    destinations.emplace_back("Rooma", 5440, 7800);
    destinations.emplace_back("Madrid", 6930, 9500);
    destinations.emplace_back("Praha", 3650, 5600);
    destinations.emplace_back("Varsova", 2860, 6200);

    EmissionCalculator calc;

    // valinta
    cout << "Matkan päästövertailu: lento vs. sähköjuna (edestakainen matka Oulusta)" << endl << endl;
    for (size_t i = 0; i < destinations.size(); i++) {
        cout << setw(2) << i + 1 << ". " << destinations[i].getName() << endl;
    }

    int choice = 0;
    while (true) {
        cout << endl << "Valitse kohde (1-" << destinations.size() << "): ";
        if (cin >> choice && choice >= 1 && choice <= (int)destinations.size()) {
            break;
        }
        cout << "Virheellinen valinta, yritä uudelleen." << endl;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    // valittu matka
    Destination &d = destinations[choice - 1];

    // päästöt
    double flightKg = calc.flightEmission(d);
    double trainKg = calc.trainEmission(d);

    //  kaikkien suomalaisten päästöt
    double flightTotal = calc.nationalTotalTonnes(flightKg);
    double trainTotal = calc.nationalTotalTonnes(trainKg);

    // Tulokset ja vertailu
    cout << fixed << setprecision(1);
    cout << endl << "Kohde: " << d.getName() << endl;
    cout << "Lentomatka (Helsingin kautta): " << d.getFlightKm() << " km" << endl;
    cout << "Junamatka (Tornion ja Haaparannan kautta): " << d.getTrainKm() << " km" << endl << endl;

    cout << "Päästöt yhdelle matkustajalle:" << endl;
    cout << "  Lentokone: " << flightKg << " kg CO2e" << endl;
    cout << "  Sähköjuna: " << trainKg << " kg CO2e" << endl << endl;

    cout << "Päästöt, jos kaikki " << calc.getPopulation() << " suomalaista matkustaisivat:" << endl;
    cout << "  Lentokone: " << flightTotal << " tonnia CO2e" << endl;
    cout << "  Sähköjuna: " << trainTotal << " tonnia CO2e" << endl << endl;

    cout << "Vertailu:" << endl;
    cout << "  Junalla säästetään " << flightKg - trainKg << " kg CO2e matkustajaa kohden" << endl;
    cout << "  Kaikkien suomalaisten osalta säästö on " << flightTotal - trainTotal << " tonnia CO2e" << endl;
    cout << "  Lentomatkan päästöt ovat " << flightKg / trainKg << "-kertaiset junamatkaan verrattuna" << endl;

    return 0;
}