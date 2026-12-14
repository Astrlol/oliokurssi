#include "destination.h"

Destination::Destination(std::string name, int flightKm, int trainKm)
    : name(name), flightKm(flightKm), trainKm(trainKm)
{
}

std::string Destination::getName()
{
    return name;
}

int Destination::getFlightKm()
{
    return flightKm;
}

int Destination::getTrainKm()
{
    return trainKm;
}