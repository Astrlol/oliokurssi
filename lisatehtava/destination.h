#pragma once
#include <string>

// Yksi matkakohde: kaupungin nimi ja edestakaiset matkat km
class Destination
{
private:
    std::string name;
    int flightKm = 0;   // lentoreitti
    int trainKm = 0;    // junareitti

public:
    Destination(std::string name, int flightKm, int trainKm);

    std::string getName();
    int getFlightKm();
    int getTrainKm();
};