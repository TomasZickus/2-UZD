# Programos v0.1 - v2.0 versijų release'ų aprašymas

## v0.1 – Duomenų nuskaitymas iš failo

- Programa papildyta galimybe nuskaityti studentų duomenis iš tekstinio failo.
- Studentai išvedami surūšiuoti pagal vardą arba pavardę, tvarkingai išlygiuojant rezultatų stulpelius.

## v0.2 – Studentų skirstymas ir programos spartos analizė

- Sukuriami skirtingo dydžio studentų duomenų failai (nuo 1 000 iki 10 000 000 įrašų).
- Studentai suskirstomi į dvi kategorijas pagal galutinį balą: mažiau nei 5 ir ne mažiau nei 5.
- Atliekamas programos spartos tyrimas: matuojamas failų kūrimo, duomenų nuskaitymo, studentų skirstymo ir rezultatų įrašymo laikas.
- Atliekamas kodo reorganizavimas, naudojant atskirus .h ir .cpp failus.

## v0.3 – vector ir list konteinerių spartos palyginimas

- Palyginamas programos veikimo greitis naudojant std::vector ir std::list konteinerius.
- Atliekami papildomi studentų skirstymo ir duomenų įrašymo į failus spartos matavimai.
- Tyrimo rezultatai aprašomi README.md faile.

## v1.0 – Studentų skirstymo optimizavimas ir galutinė 1 užduoties programos versija

- Ištiriamos ir palyginamos trys studentų skirstymo į kategorijas strategijos, naudojant vector ir list.
- Pritaikomi efektyvesni standartinės bibliotekos algoritmai, siekiant optimizuoti skirstymą naudojant vector.
- Parengiama galutinė tvarkinga GitHub repozitorija, išsamus README.md, naudojimosi ir diegimo instrukcijos bei CMakeLists.txt arba Makefile.

## v1.1 – Perėjimas nuo struct prie class ir programos spartos palyginimas

- Studentų duomenų struktūra struct pakeičiama į class, pritaikant objektinio programavimo principus: inkapsuliaciją, konstruktorius, destruktorių, geterius ir seterius.
- Atnaujinamas programos kodas, pritaikant jį darbui su naujo tipo Studentas klasės objektais.
- Palyginama ankstesnės (struct) ir naujosios (class) programos versijų veikimo sparta, naudojant tą patį konteinerį, efektyviausią studentų skirstymo strategiją ir 100 000 bei 1 000 000 įrašų failus.
- Atliekama eksperimentinė analizė, naudojant skirtingus kompiliatoriaus optimizavimo lygius (-O1, -O2, -O3), matuojant programos veikimo laiką ir vykdomųjų .exe failų dydžius.
- Gauti tyrimų rezultatai pateikiami ir pakomentuojami README.md faile. Parengiama nauja repozitorija, išsaugant ankstesnio darbo Git istoriją, ir sukuriamas v1.1 leidimas (release).

## v1.2 - Rule of Three ir įvesties / išvesties operatorių realizacija

- Rule of Three – realizuoti kopijavimo konstruktorius, kopijavimo priskyrimo operatorius ir destruktorius. Taip pat atskirai realizuoti ir perkėlimo konstruktorius bei perkėlimo priskyrimo operatorius.
- Metodų demonstravimas – meniu pridėta atskira parinktis, leidžianti pademonstruoti kopijavimo konstruktoriaus, kopijavimo priskyrimo operatoriaus ir destruktoriaus veikimą.
- Įvesties operatorius – realizuotas studento duomenų nuskaitymas iš failo. Tikrinamas duomenų formatas ir pažymių tinkamumas (1–10 intervalas).
- Išvesties operatorius – realizuotas studento duomenų išvedimas į ekraną ir rezultatų failus, tvarkingai išlygiuojant rezultatus.
- Programos atnaujinimas – pritaikyti nauji operatoriai ir perkėlimo metodai įprastame programos veikime, įskaitant duomenų nuskaitymą, perkėlimą į konteinerius ir rezultatų įrašymą į failus.

## v1.5 – Abstrakčiosios klasės ir paveldėjimo realizacija

- Abstrakčioji bazinė klasė – sukurta abstrakti `Zmogus` klasė, sauganti bendrus žmogaus duomenis: vardą ir pavardę. Abstraktumas užtikrinamas grynąja virtualiąja funkcija `paskaiciuoti_rezultatus()`.
- Paveldėjimas – sukurta išvestinė `studentas` klasė, paveldinti `Zmogus` klasės savybes ir papildomai sauganti studento pažymius bei galutinius rezultatus.
- Abstrakčiosios klasės demonstravimas – programoje pridėta demonstracija, parodanti, kad tiesiogiai sukurti `Zmogus` klasės objekto negalima.
- Rule of Three palaikymas – išsaugoti v1.2 versijoje realizuoti kopijavimo konstruktorius, kopijavimo priskyrimo operatorius ir destruktoriai, pritaikant juos atnaujintai klasių struktūrai.
- Programos funkcionalumo išsaugojimas – atnaujinta klasių struktūra, išlaikant ankstesnės v1.2 versijos programos veikimo logiką ir funkcionalumą.

## v2.0 – Doxygen dokumentacijos ir Unit Testų realizacija

- Doxygen dokumentavimas – prie `Zmogus` ir `studentas` klasių bei jų metodų pridedami specialūs dokumentavimo komentarai.
- HTML dokumentacijos generavimas – naudojant Doxygen įrankį sugeneruojama programos klasių dokumentacija HTML formatu ir įkeliama į atskirą `html` katalogą GitHub repozitorijoje.
- Unit Testų realizacija – naudojant Google Test (GTest) karkasą sukuriami atskiri `studentas` klasės testai, tikrinantys konstruktorių veikimą, duomenų inicializavimą ir galutinių rezultatų skaičiavimą.
- Testų integravimas – Google Test biblioteka automatiškai prijungiama prie projekto naudojant CMake `FetchContent` funkcionalumą. Testai kompiliuojami ir vykdomi atskirai nuo pagrindinės programos.
- Testavimo rezultatai – sėkmingai įvykdomi visi keturi realizuoti Unit Testai (4/4).

# Programos įdiegimas ir kompiliavimas

Programai sukompiliuoti reikalingi:
- C++17 standartą palaikantis C++ kompiliatorius (GCC, Clang arba MSVC).
- CMake (ne žemesnė nei 3.15 versija).
- Atitinkamai pasirinktai kompiliavimo aplinkai reikalingas build įrankis (pvz., MinGW Make).

1. Atsisiųskite projekto failus iš GitHub repozitorijos.
2. Atidarykite terminalą projekto aplanke.
3. Sukurkite kompiliavimo aplanką ir paruoškite projektą:

```bash

cmake -S . -B build

```

4. Sukompiliuokite programą:

```bash

cmake --build build

```

5. Paleiskite sukurtą vykdomąjį failą (Windows aplinkoje – `build/programa.exe`).

# Programos naudojimosi instrukcija

Paleidus programą, pateikiamas pagrindinis meniu, kuriame galima pasirinkti vieną iš šešių veiksmų:

1. **Įvesti pažymius ranka**
   - Įvedamas studento vardas ir pavardė.
   - Įvedami namų darbų pažymiai (sveikieji skaičiai nuo 1 iki 10). Programa leidžia įvesti tiek pažymių, kiek reikia.
   - Įvedamas egzamino pažymys.
   - Nurodoma, ar norima įvesti dar vieną studentą.
   - Įvedus visus studentus, jų galutiniai rezultatai pagal vidurkį ir medianą pateikiami ekrane.

2. **Generuoti pažymius atsitiktinai**
   - Įvedamas studento vardas ir pavardė.
   - Nurodomas norimas generuoti namų darbų pažymių skaičius.
   - Programa atsitiktinai sugeneruoja namų darbų ir egzamino pažymius (nuo 1 iki 10).
   - Parodomi sugeneruoti pažymiai.
   - Galima pasirinkti, ar norima įvesti dar vieną studentą.
   - Įvedus visus studentus, jų galutiniai rezultatai pateikiami ekrane.

3. **Nuskaityti iš failo**
   - Įvedamas tekstinio failo pavadinimas (arba kelias iki failo).
   - Failo pirmoje eilutėje turi būti antraštė, o tolesnėse eilutėse – studentų duomenys: vardas, pavardė, namų darbų pažymiai ir paskutinis pažymys, laikomas egzamino įvertinimu.
   - Duomenys nuskaitomi ir apskaičiuojami galutiniai rezultatai.
   - Rezultatai pateikiami ekrane.

4. **Sugeneruoti 5 failus ir juos apdoroti**
   - Automatiškai sugeneruojami penki skirtingo dydžio studentų duomenų failai: su 1 000, 10 000, 100 000, 1 000 000 ir 10 000 000 įrašų.
   - Kiekvienas failas apdorojamas naudojant `vector` ir `list` konteinerius bei pirmąją studentų grupavimo strategiją.
   - Studentai suskirstomi į dvi grupes: „vargšiukus“ (galutinis vidurkis mažesnis nei 5) ir „kietiakius“ (galutinis vidurkis ne mažesnis nei 5).
   - Kiekvienos grupės studentai surūšiuojami pagal galutinį rezultatą mažėjančia tvarka.
   - Grupavimo rezultatai įrašomi į atskirus tekstinius failus, o ekrane pateikiami atskirų apdorojimo etapų ir bendras veikimo laikai.

5. **Atlikti spartos testus su esamais failais**
   - Pirmiausia pasirenkama viena iš trijų studentų grupavimo strategijų:
     - **1 strategija** – studentai kopijuojami į du atskirus konteinerius.
     - **2 strategija** – studentai perkeliami į atitinkamus konteinerius, pašalinant juos iš pradinio konteinerio.
     - **3 strategija** – optimizuota pirmosios strategijos realizacija, naudojant `std::remove_copy_if` (taikoma tik `vector`).
   - Pasirenkamas vienas iš penkių esamų duomenų failų arba visi failai paeiliui.
   - Kiekvienas pasirinktas bandymas atliekamas tris kartus, apskaičiuojant vidutinius veikimo laikus.
   - Ekrane pateikiami nuskaitymo, grupavimo, rūšiavimo, išvedimo ir bendri laikai. Pirmosios ir antrosios strategijų atveju rezultatai pateikiami atskirai `vector` ir `list` konteineriams.

6. **Demonstruoti Rule of Three**
   - Pateikiama demonstracija, kurioje parodomas kopijavimo konstruktoriaus, kopijavimo priskyrimo operatoriaus ir destruktoriaus veikimas.
   - Sukuriamas pradinis studento objektas, nukopijuojamas jo turinys ir priskiriamas kitam objektui.
   - Pateikiama informacija apie atliktas operacijas ir automatinį objektų sunaikinimą.

**Pastaba:** pasirinkus bet kurią meniu parinktį, atliekamas atitinkamas veiksmas, po kurio programa baigiama. Norint atlikti kitą veiksmą, programą reikia paleisti iš naujo.

# v1.0 versija

## Spartos testavimas, taikant skirtingas grupavimo strategijas

#### Testavimo sistemos parametrai (prieš atliekant visus testus)

<img width="1315" height="867" alt="CPU_2026_11_05" src="https://github.com/user-attachments/assets/889b1e1f-2c9f-4633-b6ca-cedf1fa84b04" />

<img width="1311" height="891" alt="RAM_2026_11_05" src="https://github.com/user-attachments/assets/596f93d8-e849-4989-b4f6-11d68defc174" />

<img width="1310" height="877" alt="SSD_2026_11_05" src="https://github.com/user-attachments/assets/164b4dbf-5dd2-408c-9074-7f837f3ccdbe" />

Iš pradžių sparta buvo testuojama tik pagal 1 ir 2 strategijas (viena po kitos), siekiant palyginti kuri iš jų greitesnė, kad būtų galima nuspręsti, į kurią iš jų vėliau įtraukti 3 strategijos metodus.

Abiems strategijoms atlikta po analogišką testą. Jo metu visi bandymai atlikti su tais pačiais penkiais skirtingo dydžio failais, kiekvienam iš jų naudojant du skirtingus konteinerių tipus - vector ir list. Kiekvieno bandymo metu buvo atliekamas 4 atskirų operacijų - nuskaitymo, grupavimo, rūšiavimo, išvedimo laiko - matavimas. Kiekvienas bandymas (kiekvienam iš failų ir konteinerių tipų) pakartotas po 3 kartus. Iš tų 3 kartų apskaičiuoti vidutiniai kiekvienos operacijos veikimo laikai ir iš jų susumuotas bendras vidutinis veikimo laikas.

### 1 ir 2 strategijų testavimo rezultatai

1 strategija:

| Failas | Įrašų skaičius | Konteineris | Nuskaitymas (s) | Grupavimas (s) | Rūšiavimas (s) | Išvedimas (s) | Bendras laikas (s) |
|---|---:|---|---:|---:|---:|---:|---:|
| studentai_1k.txt | 1 000 | vector | 0.00705 | 0.00101 | 0.00282 | 0.01688 | 0.02776 |
| studentai_1k.txt | 1 000 | list | 0.00477 | 0.00082 | 0.00037 | 0.01958 | 0.02554 |
| studentai_10k.txt | 10 000 | vector | 0.03990 | 0.00886 | 0.02928 | 0.03729 | 0.11533 |
| studentai_10k.txt | 10 000 | list | 0.03865 | 0.00956 | 0.00569 | 0.04211 | 0.09602 |
| studentai_100k.txt | 100 000 | vector | 0.30464 | 0.05344 | 0.26497 | 0.21261 | 0.83565 |
| studentai_100k.txt | 100 000 | list | 0.21050 | 0.04244 | 0.06665 | 0.23924 | 0.55882 |
| studentai_1m.txt | 1 000 000 | vector | 2.27323 | 0.51628 | 3.58386 | 2.04863 | 8.42200 |
| studentai_1m.txt | 1 000 000 | list | 2.27616 | 0.46425 | 1.26872 | 2.24519 | 6.25432 |
| studentai_10m.txt | 10 000 000 | vector | 23.95064 | 4.42866 | 41.18683 | 18.92096 | 88.48709 |
| studentai_10m.txt | 10 000 000 | list | 22.66313 | 4.75743 | 16.58871 | 20.65058 | 64.65984 |

2 strategija:

| Failas | Įrašų skaičius | Konteineris | Nuskaitymas (s) | Grupavimas (s) | Rūšiavimas (s) | Išvedimas (s) | Bendras laikas (s) |
|---|---:|---|---:|---:|---:|---:|---:|
| studentai_1k.txt | 1 000 | vector | 0.00432 | 0.05710 | 0.00214 | 0.00659 | 0.07016 |
| studentai_1k.txt | 1 000 | list | 0.00484 | 0.00044 | 0.00044 | 0.01471 | 0.02042 |
| studentai_10k.txt | 10 000 | vector | 0.03980 | 3.52760 | 0.01851 | 0.03126 | 3.61717 |
| studentai_10k.txt | 10 000 | list | 0.02332 | 0.00330 | 0.00322 | 0.02414 | 0.05398 |
| studentai_100k.txt | 100 000 | vector | 0.27667 | 397.50126 | 0.37260 | 0.29398 | 398.44452 |
| studentai_100k.txt | 100 000 | list | 0.41018 | 0.03309 | 0.12687 | 0.39978 | 0.96991 |
| studentai_1m.txt | 1 000 000 | vector | - | - | - | - | - |
| studentai_1m.txt | 1 000 000 | list | - | - | - | - | - |
| studentai_10m.txt | 10 000 000 | vector | - | - | - | - | - |
| studentai_10m.txt | 10 000 000 | list | - | - | - | - | - |

_Pastaba: 2 strategijos bandymų su didžiausiais failais įgyvendinimo iki galo nebesulaukiau, kadangi tai truko neadekvačiai ilgą laiką. Pagal pilnai įvykdytus bandymus su mažesniais failais akivaizdu, kad to stabdis šioje strategijoje - būtent studentų grupavimo etapas naudojant vektorių._

**Išvada iš 1 ir 2 strategijų palyginimo:** 1 strategijos veikimas žymiai spartesnis vector konteinerio atveju. Nors list atveju sparta skiriasi mažai, tačiau didžiulis vector skirtumas nulemia tai, kad bendras 1 strategijos veikimas yra žymiai spartesnis.

Kadangi 1 strategija veikia sparčiau, tai pagal instrukcijos reikalavimus 3 strategijos realizacijai pasirinkau būtent ją. Taigi, 3 strategija yra optimizuota 1 strategija. Joje panaudojau std::remove_copy_if algoritmą. Po atliktų kodo pakeitimų, atlikau analogišką pakartotinį 1 strategijos spartos matavimą ir jo rezultatus palyginau su išmatuota naujosios 3 strategijos sparta. Laikantis instrukcijos reikalavimų, į rezultatus įtraukti tik vector konteinerio matavimai.

### 1 ir 3 strategijų testavimo rezultatai

1 strategija:

| Failas | Įrašų skaičius | Konteineris | Nuskaitymas (s) | Grupavimas (s) | Rūšiavimas (s) | Išvedimas (s) | Bendras laikas (s) |
|---|---:|---|---:|---:|---:|---:|---:|
| studentai_1k.txt | 1 000 | vector | 0.00524 | 0.00175 | 0.00241 | 0.02353 | 0.03294 |
| studentai_10k.txt | 10 000 | vector | 0.04912 | 0.00954 | 0.03508 | 0.03830 | 0.13204 |
| studentai_100k.txt | 100 000 | vector | 0.27510 | 0.05078 | 0.27304 | 0.21201 | 0.81093 |
| studentai_1m.txt | 1 000 000 | vector | 2.35079 | 0.52115 | 3.70065 | 1.98832 | 8.56090 |
| studentai_10m.txt | 10 000 000 | vector | 24.37385 | 4.47011 | 43.08957 | 18.67776 | 90.61128 |

3 strategija:

| Failas | Įrašų skaičius | Konteineris | Nuskaitymas (s) | Grupavimas (s) | Rūšiavimas (s) | Išvedimas (s) | Bendras laikas (s) |
|---|---:|---|---:|---:|---:|---:|---:|
| studentai_1k.txt | 1 000 | vector | 0.00718 | 0.00121 | 0.00305 | 0.01847 | 0.02992 |
| studentai_10k.txt | 10 000 | vector | 0.06129 | 0.00940 | 0.02999 | 0.03895 | 0.13962 |
| studentai_100k.txt | 100 000 | vector | 0.28448 | 0.06853 | 0.29612 | 0.23422 | 0.88334 |
| studentai_1m.txt | 1 000 000 | vector | 2.28487 | 0.56047 | 3.60371 | 1.94276 | 8.39181 |
| studentai_10m.txt | 10 000 000 | vector | 30.11702 | 5.55241 | 53.27708 | 23.31548 | 112.26198 |

**Išvada iš 1 ir 3 strategijų palyginimo:** std::remove_copy_if šiuo atveju nepaspartino grupavimo. Didesniuose failuose 3 strategija buvo lėtesnė. Tikėtina, kad tam įtakos turėjo du perėjimai per pradinį konteinerį, lyginant su vienu perėjimu 1 strategijoje.

# v1.1 versija

## 1 strategijos veikimo spartos palyginimas ant vector, taikant struct ir class

Buvo palyginta programos veikimo sparta pagal **struct** ir **class**, taikant praeitoje užduoties dalyje (v1.0) nustatytą greičiausią (1-ąją) strategiją. Naudotas vienas konkretus konteineris - vector. Palyginimas atliktas su 100 tūkst. ir 1 mln. įrašų failais, kaip reikalaujama instrukcijoje.

_Pastaba: Struct klasės rezultatai nukopijuoti iš ankstesnėje realizacijoje atlikto spartos matavimo (iš praeitos užduoties - v1.0), kadangi struct kodas nebesikeitė._

### Struct ir Class testavimo rezultatai

Struct:

| Failas | Įrašų skaičius | Konteineris | Nuskaitymas (s) | Grupavimas (s) | Rūšiavimas (s) | Išvedimas (s) | Bendras laikas (s) |
|---|---:|---|---:|---:|---:|---:|---:|
| studentai_100k.txt | 100 000 | vector | 0.27510 | 0.05078 | 0.27304 | 0.21201 | 0.81093 |
| studentai_1m.txt | 1 000 000 | vector | 2.35079 | 0.52115 | 3.70065 | 1.98832 | 8.56090 |

Class:

| Failas | Įrašų skaičius | Konteineris | Nuskaitymas (s) | Grupavimas (s) | Rūšiavimas (s) | Išvedimas (s) | Bendras laikas (s) |
|---|---:|---|---:|---:|---:|---:|---:|
| studentai_100k.txt | 100 000 | vector | 0.39024 | 0.05723 | 0.28865 | 0.24340 | 0.97952 |
| studentai_1m.txt | 1 000 000 | vector | 3.51515 | 0.52693 | 3.85832 | 2.39921 | 10.29962 |

**Išvada iš struct ir class spartos palyginimo:** Nors laikų skirtumas visuose etapuose nėra labai žymus, tačiau visuose etapuose greitesnė buvo struct konstrukcijos realizacija.

## Skirtingų kompiliatoriaus optimizavimo lygių spartos palyginimas pagal Struct ir Class

Eksperimento sąlygos: Visi bandymai atlikti naudojant std::vector konteinerį ir 1-ąją studentų dalijimo į dvi kategorijas strategiją. Testavimui naudoti tie patys 100 000 ir 1 000 000 įrašų failai. Kiekviena programos realizacija (struct ir class) sukompiliuota naudojant tris skirtingus optimizavimo lygius: `-O1`, `-O2` ir `-O3`. Kiekvieno optimizavimo lygio atveju į rezultatus įtraukti ir atitinkamų vykdomųjų failų (.exe) dydžiai.

### Optimizavimo lygių spartos testavimo rezultatai pagal Struct ir Class realizacijas

**Struct realizacija**

100 000 įrašų failas:

| Optimizavimo lygis | Nuskaitymas (s) | Grupavimas (s) | Rūšiavimas (s) | Išvedimas (s) | Bendras laikas (s) |
|---|---:|---:|---:|---:|---:|
| O1 | 0.30592 | 0.02664 | 0.04050 | 0.34826 | 0.72132 |
| O2 | 0.16425 | 0.02172 | 0.03499 | 0.29276 | 0.51372 |
| O3 | 0.19815 | 0.03133 | 0.02794 | 0.23729 | 0.49471 |

1 000 000 įrašų failas:

| Optimizavimo lygis | Nuskaitymas (s) | Grupavimas (s) | Rūšiavimas (s) | Išvedimas (s) | Bendras laikas (s) |
|---|---:|---:|---:|---:|---:|
| O1 | 2.33725 | 0.21954 | 0.38021 | 2.29916 | 5.23615 |
| O2 | 2.25304 | 0.20890 | 0.37836 | 2.15637 | 4.99666 |
| O3 | 1.33876 | 0.20630 | 0.35567 | 2.04976 | 3.95049 |

Vykdomųjų failų dydžiai:

| Optimizavimo lygis | EXE failo dydis (kB) |
|---|---:|
| O1 | 186.08 |
| O2 | 156.32 |
| O3 | 204.72 |

**Class realizacija**

100 000 įrašų failas:

| Optimizavimo lygis | Nuskaitymas (s) | Grupavimas (s) | Rūšiavimas (s) | Išvedimas (s) | Bendras laikas (s) |
|---|---:|---:|---:|---:|---:|
| O1 | 0.28593 | 0.02327 | 0.03132 | 0.29817 | 0.63869 |
| O2 | 0.18485 | 0.02697 | 0.03529 | 0.31227 | 0.55938 |
| O3 | 0.20613 | 0.02551 | 0.03571 | 0.31079 | 0.57814 |

1 000 000 įrašų failas:

| Optimizavimo lygis | Nuskaitymas (s) | Grupavimas (s) | Rūšiavimas (s) | Išvedimas (s) | Bendras laikas (s) |
|---|---:|---:|---:|---:|---:|
| O1 | 1.58691 | 0.22600 | 0.36510 | 2.12211 | 4.30012 |
| O2 | 1.49328 | 0.23700 | 0.36976 | 1.98763 | 4.08767 |
| O3 | 1.46845 | 0.21716 | 0.38472 | 2.13742 | 4.20775 |

Vykdomųjų failų dydžiai:

| Optimizavimo lygis | EXE failo dydis (kB) |
|---|---:|
| O1 | 152.67 |
| O2 | 143.40 |
| O3 | 151.45 |

**Išvados iš optimizavimo lygių spartos palyginimo:**

Struct atveju sparčiausias veikimas abiejų dydžių failams gautas naudojant O3;

Class atveju sparčiausias veikimas abiejų dydžių failams gautas naudojant O2;

Abiejų realizacijų atveju mažiausio dydžio .exe failai gauti naudojant O2;

Vykdomųjų failų dydžiai visiems optimizavimo lygiams dirbant su class gavosi mažesni, negu su dirbant su struct.

# v1.2 versija

## Rule of Three ir įvesties / išvesties operatorių realizacija

### Rule of Three metodų realizacija ir panaudojimas

`studentas` klasėje realizuoti visi trys Rule of Three metodai: kopijavimo konstruktorius, kopijavimo priskyrimo operatorius ir destruktorius.

| Metodas | Paskirtis ir realizacija | Panaudojimas programoje |
|---|---|---|
| Kopijavimo konstruktorius | Sukuria naują objektą, nukopijuodamas kito `studentas` objekto duomenis. | Tiesiogiai demonstruojamas sukuriant `kopija(pradinis)`. Taip pat naudojamas kopijuojant studentus į kitus konteinerius, pvz., pirmojoje grupavimo strategijoje. |
| Kopijavimo priskyrimo operatorius | Nukopijuoja vieno jau sukurto objekto duomenis į kitą egzistuojantį objektą. | Tiesiogiai demonstruojamas atliekant `priskirtas = pradinis`. |
| Destruktorius | Išvalomi objekto tekstiniai duomenys ir pažymių vektorius. | Automatiškai iškviečiamas objektui baigus savo gyvavimo laiką, pvz., išeinant iš funkcijos ar objekto kūrimo srities. |

Visų trijų metodų veikimas atskirai demonstruojamas pasirinkus pagrindiniame meniu 6 punktą – „Demonstruoti Rule of Three“. Demonstravimo metu sukuriamas pradinis objektas, atliekamas jo kopijavimas ir priskyrimas, o išėjus iš objektų kūrimo srities automatiškai iškviečiami jų destruktoriai.

<img width="557" height="370" alt="Rule of Three demonstracija" src="https://github.com/user-attachments/assets/14802440-c70e-494c-834b-01860a72d9d7" />

*Rule of Three demonstracija programos veikimo metu*

Šie metodai nėra naudojami vien demonstravimo tikslais – kopijavimo konstruktorius ir destruktorius taip pat pasitelkiami įprasto programos vykdymo metu. Kopijavimo priskyrimo operatorius šiuo metu tiesiogiai panaudojamas demonstravimo metu.

### Įvesties ir išvesties operatorių realizacija

`studentas` klasei perdengti įvesties (`operator>>`) ir išvesties (`operator<<`) operatoriai. Jie leidžia patogiai nuskaityti bei išvesti `studentas` klasės objektų duomenis naudojant standartinius C++ srautus.

| Operatorius | Paskirtis ir realizacija | Panaudojimas programoje |
|---|---|---|
| `operator>>` | Nuskaito studento vardą, pavardę, namų darbų ir egzamino pažymius. Taip pat patikrina įvestų pažymių tinkamumą ir apskaičiuoja galutinius rezultatus. | Naudojamas nuskaitant studentų duomenis iš tekstinio failo. |
| `operator<<` | Išveda studento vardą, pavardę, galutinį vidurkį ir galutinį medianos rezultatą, tinkamai išlygiuodamas stulpelius. | Naudojamas išvedant studentų rezultatus į ekraną ir į rezultatų failus. |

### Duomenų įvedimas ir išvedimas programoje

Programoje realizuoti trys studentų duomenų įvedimo būdai:

- **Rankinis įvedimas** – vartotojas pats įveda studento vardą, pavardę, namų darbų pažymius ir egzamino pažymį.
- **Automatinis generavimas** – vartotojas pasirenka generuojamų namų darbų pažymių skaičių, o pažymiai ir egzamino rezultatas sugeneruojami atsitiktinai.
- **Nuskaitymas iš failo** – studentų duomenys nuskaitomi iš pasirinkto tekstinio failo, naudojant perdengtą `operator>>`.

Studentų rezultatai gali būti išvedami dviem būdais:

- **Į ekraną** – studentų vardai, pavardės ir galutiniai rezultatai pateikiami tvarkingai išlygiuotoje lentelėje, naudojant perdengtą `operator<<`.
- **Į failą** – studentai suskirstomi į dvi kategorijas, o jų rezultatai įrašomi į atskirus tekstinius failus, taip pat naudojant perdengtą `operator<<`.

<img width="715" height="667" alt="image" src="https://github.com/user-attachments/assets/f63e6d64-3071-46b6-bc03-09e0839ea378" />

*Rezultatų failo, sudaryto naudojant išvesties operatorių, fragmentas*

Taigi, perdengti įvesties ir išvesties operatoriai naudojami ne tik atskirai, bet ir įprastame programos veikime, kai duomenys nuskaitomi iš failų arba išvedami į ekraną bei kitus failus.

# v1.5 versija

## Paveldėjimas ir abstrakčiosios klasės realizacija

### Klasių struktūra ir paveldėjimas

Programoje vietoje vienos `studentas` klasės realizuotos dvi klasės: abstrakčioji bazinė klasė `Zmogus` ir iš jos išvestinė klasė `studentas`.

- **`Zmogus`** – abstrakčioji bazinė klasė, skirta bendriems žmogaus duomenims (vardui ir pavardei) saugoti. Joje taip pat apibrėžta grynoji virtualioji funkcija `paskaiciuoti_rezultatus()`.
- **`studentas`** – išvestinė klasė, paveldinti `Zmogus` klasės duomenis ir funkcionalumą bei papildomai sauganti studento pažymius ir galutinius rezultatus.

| Klasė | Paskirtis | Paveldėjimas | Pagrindiniai metodai |
|---|---|---|---|
| **Zmogus** | Abstrakti bazinė klasė, sauganti bendrus žmogaus duomenis – vardą ir pavardę. | Bazinė klasė. | `var()`, `pav()`, `nustatyti_varda()`, `nustatyti_pavarde()`, grynoji virtualioji funkcija `paskaiciuoti_rezultatus()`. |
| **studentas** | Išvestinė klasė, sauganti studento duomenis – pažymius, egzamino įvertinimą ir galutinius rezultatus. | Paveldi klasę `Zmogus`. | `paz()`, `egz()`, `rez()`, `rez_med()`, `paskaiciuoti_rezultatus()`. Taip pat realizuoja kopijavimo ir perkėlimo konstruktorius, priskyrimo operatorius bei destruktorių. |

### Abstrakčiosios klasės veikimo demonstracija

`Zmogus` klasė yra abstrakčioji, todėl tiesiogiai sukurti jos objekto negalima. Tai užtikrinama apibrėžiant grynąją virtualiąją funkciją `paskaiciuoti_rezultatus()`, kuri realizuojama išvestinėje `studentas` klasėje.

<img width="1047" height="216" alt="image" src="https://github.com/user-attachments/assets/9bb2cec7-a93e-4ef2-959b-8ea0941e83ca" />

*Bandymas sukurti abstrakčios bazinės klasės objektą (demonstracija)*

### Rule of Three metodų palaikymas

Pakeitus klasių struktūrą, išsaugotas ir ankstesnėje versijoje realizuotas Rule of Three funkcionalumas. `studentas` klasė toliau palaiko kopijavimo konstruktorių, kopijavimo priskyrimo operatorių ir destruktorių.

Taip pat realizuoti perkėlimo konstruktorius ir perkėlimo priskyrimo operatorius, leidžiantys efektyviau perkelti objekto duomenis, išvengiant nereikalingo jų kopijavimo.

<img width="595" height="377" alt="image" src="https://github.com/user-attachments/assets/06ec65c2-1a65-4a3b-8fec-ecb2fc897abe" />

*Sėkmingai išlaikytas trejų metodų taisyklės (Rule of Three) palaikymas*

# v2.0 versija

## Doxygen dokumentacijos parengimas

Programos klasių dokumentacija parengta naudojant **Doxygen** įrankį. Prie klasių ir jų metodų pridėti specialūs Doxygen komentarai, pagal kuriuos automatiškai sugeneruota HTML formato dokumentacija.

Dokumentacijoje aprašytos pagrindinės programos klasės:

| Klasė | Aprašymas |
|---|---|
| `Zmogus` | Abstrakčioji bazinė klasė, sauganti bendrus žmogaus duomenis – vardą ir pavardę. Aprašytas klasės konstruktorius, destruktorius, duomenų gavimo bei keitimo metodai ir grynoji virtualioji funkcija. |
| `studentas` | Išvestinė klasė, paveldinti `Zmogus` klasę. Aprašyti konstruktoriai, destruktorius, kopijavimo ir perkėlimo operatoriai, duomenų gavimo metodai, rezultatų skaičiavimo funkcija bei įvesties ir išvesties operatoriai. |

Dokumentacija sugeneruota HTML formatu. Visi sugeneruoti failai, reikalingi dokumentacijos peržiūrai, įkelti į atskirą `html` katalogą GitHub repozitorijoje.

Norint peržiūrėti dokumentaciją, reikia atidaryti `html/index.html` failą interneto naršyklėje.

## Unit Testų realizacija ir testavimas

Programoje realizuoti **Unit Testai**, naudojant **Google Test** (GTest) karkasą. Testai aprašyti atskirame `tests/StudentasTest.cpp` faile ir skirti `studentas` klasės veikimui tikrinti.

### Testuojami atvejai

Realizuoti keturi testai, apimantys pagrindinius klasės veikimo atvejus:

| Testas | Tikrinamas funkcionalumas |
|---|---|
| `NumatytasisKonstruktorius` | Tikrinama, ar sukūrus objektą numatytuoju konstruktoriumi visi duomenys ir rezultatai turi numatytąsias reikšmes. |
| `ParametrizuotasKonstruktorius` | Tikrinama, ar parametrizuotas konstruktorius tinkamai priskiria vardą, pavardę, pažymius ir egzamino įvertinimą. |
| `RezultatuSkaiciavimas` | Tikrinamas galutinių rezultatų apskaičiavimas pagal pažymių vidurkį ir medianą bei egzamino įvertinimą. |
| `TusciasPazymiuSarasas` | Tikrinama, ar rezultatai teisingai apskaičiuojami tuo atveju, kai studentas neturi namų darbų pažymių. |

### Testų paleidimas ir rezultatai

Google Test biblioteka automatiškai atsisiunčiama ir prijungiama prie projekto naudojant CMake `FetchContent` funkcionalumą. Testų vykdomasis failas sukuriamas atskirai nuo pagrindinės programos.

Norint sukompiliuoti ir paleisti testus, terminale, atidarius projekto katalogą, vykdomos šios komandos:

```bash

cmake -G "MinGW Makefiles" -S . -B build
cmake --build build
ctest --test-dir build --output-on-failure

```

Testavimo metu visi keturi realizuoti testai buvo sėkmingi – **100 % testų praėjo, klaidų nenustatyta (4/4)**.

<img width="755" height="301" alt="image" src="https://github.com/user-attachments/assets/eab31631-cda4-4c22-a44c-92cdb57b191b" />

*Google Test karkasu atliktų Unit Testų rezultatai*

Taigi, Unit Testai leidžia automatiškai patikrinti atskirų `studentas` klasės funkcionalumo dalių teisingumą, nepriklausomai nuo pagrindinės programos vykdymo.
