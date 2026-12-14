#include "emissioncalculator.h"

double EmissionCalculator::flightEmission(Destination &d)
{
    return d.getFlightKm() * flightFactor;
}

double EmissionCalculator::trainEmission(Destination &d)
{
    return d.getTrainKm() * trainFactor;
}

double EmissionCalculator::nationalTotalTonnes(double perPersonKg)
{
    return perPersonKg * population / 1000.0;
}

long EmissionCalculator::getPopulation()
{
    return population;
}