# Oliokurssi

C++-olio-ohjelmoinnin kurssin harjoitustehtävät. Jokainen tehtävä on oma Qt Creator -projektinsa omassa kansiossaan.

## Tehtävät

| Kansio | Aihe | Sisältö |
|---|---|---|
| `h1` | Funktiot | Kahden luvun yhteen- ja jakolasku käyttäjän syötteestä (`cin`). Tulostavat funktiot (`calcSum`, `calcDiv`) ja arvon palauttavat funktiot (`retSum`, `retDiv`). Nollalla jakamisen käsittely poikkeuksella (`throw` / `try`–`catch`). |
| `h2a` | Luokka ja olio | `Car`, `Rectangle` ja `Student` -luokat. Getterit ja setterit, olion luonti pinoon, kekoon (`new`/`delete`) ja smart pointerilla (`unique_ptr`). |
| `h2b` | Oliolista | `Car`-luokka konstruktorilla. Olioiden tallennus `std::vector`-listaan ja läpikäynti for-silmukalla. |
| `h3a` | Periytyminen | Kantaluokka `Chef` ja siitä periytyvä `ItalianChef`. Kantaluokan konstruktorin kutsuminen, destruktorit ja `protected`-jäsenet. |
| `h3b` | Polymorfismi | Kantaluokka `Animal` ja periytyvä `Dog`. Virtuaaliset metodit, `override`, virtuaalinen destruktori ja `unique_ptr<Animal>`-oliot vektorissa. |
| `h4`  | Kompositio | `Car` koostuu `Engine`-oliosta ja neljästä `Wheel`-oliosta jäsenmuuttujina. UML-luokkakaavion tulkinta, `= default` -konstruktorit ja jäsenmuuttujien oletusarvot. |
| `h5` | Osoittimet ja referenssit | Osoitin (`*`, `&`) ja referenssi muuttujaan, ja niiden ero. `ClassA1` saa `ClassB`-olion arvona (kopio), `ClassA2` viittauksena (`ClassB&`), jolloin alkuperäinen olio muuttuu. Referenssijäsenen alustus alustuslistassa. |
| `h6a` | Signaalit ja slotit | `MyClass` perii `QObject`in. Signaalin lähettäminen (`emit`) ja kytkeminen slottiin (`connect`), Qt:n moc ja `CMAKE_AUTOMOC`. |
| `h6b` | Signaali ja slotti Qt Console -sovelluksessa | `ExampleClass` perii `QObject`in. `startToWait()` odottaa sekunnin (`QThread::msleep`) ja lähettää signaalin, joka käynnistää slotin. `QCoreApplication` ja event loop. |
| `h7` | Qt Widgets -sovellus | Käyttöliittymä Qt Designerilla (`QPushButton`, `QLineEdit`, `QLabel`). Painikkeiden `clicked`-signaalit slotteihin, laskuri ja `QString::number`. |
## Käsitteet, joita harjoiteltiin

- Funktiot, paluuarvot ja poikkeukset
- Luokat, oliot ja kapselointi (`private`, `protected`, `public`)
- Jako `.h`- ja `.cpp`-tiedostoihin
- Konstruktorit ja destruktorit
- Pino- ja kekomuisti, pointerit ja smart pointerit
- `std::vector`
- Periytyminen ja polymorfismi

## Ajaminen

1. Avaa haluamasi tehtäväkansion `CMakeLists.txt` Qt Creatorissa.
2. Valitse kääntäjä (kit) ja paina **Run** (Ctrl+R).
