#pragma once
#include "destination.h"

// Laskee matkan kasvihuonekaasupäästöt
class EmissionCalculator
{
private:
    double flightFactor = 0.13;
    double trainFactor = 0.02;
    long population = 5652881;    // Suomen asukasluku

public:
    EmissionCalculator() = default;

    double flightEmission(Destination &d);   // yhden matkustajan päästöt, kg
    double trainEmission(Destination &d);    // yhden matkustajan päästöt, kg
    double nationalTotalTonnes(double perPersonKg);  // kaikki suomalaiset, tonnia
    long getPopulation();
};