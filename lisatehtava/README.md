# Extra - lento vs juna

Ohjelma laskee paljonko päästöjä tulee kun matkustaa Oulusta johonkin Euroopan pääkaupunkiin ja takaisin lentäen tai junalla. Laskee myös paljonko tulisi jos kaikki suomalaiset (5 652 881) tekisivät saman matkan.

Kertoimet: lento 0,13 kg CO2e/km ja juna 0,02 kg CO2e/km.

Käyttäjä valitsee kaupungin listasta numerolla, ja ohjelma tulostaa matkat, päästöt per matkustaja (kg), päästöt koko Suomelle (tonnia) ja vertailun.

## Luokat

- `Destination` - kaupungin nimi ja lento- ja junamatkan pituus
- `EmissionCalculator` - kertoimet, väkiluku ja kaikki laskut

```mermaid
classDiagram
    class Destination {
        -name: string
        -flightKm: int
        -trainKm: int
        +Destination(string, int, int)
        +getName() string
        +getFlightKm() int
        +getTrainKm() int
    }
    class EmissionCalculator {
        -flightFactor: double
        -trainFactor: double
        -population: long
        +EmissionCalculator()
        +flightEmission(Destination&) double
        +trainEmission(Destination&) double
        +nationalTotalTonnes(double) double
        +getPopulation() long
    }
    EmissionCalculator ..> Destination
```

## Tuloste (Oslo)

![Oslo](oslo.png)
