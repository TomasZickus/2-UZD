#include <iostream>
#include <iomanip>
#include <string>
#include <vector>
#include <list>
#include <random>
#include <fstream>
#include <array>
#include <utility>
#include <exception>

#include "studentas.h"
#include "funkcijos.h"

using std::cin;
using std::cout;
using std::fixed;
using std::left;
using std::setprecision;
using std::setw;


// Patikrina, ar įvestas pažymys yra sveikasis skaičius nuo 1 iki 10.
bool ivesti_pazymi(int& pazymys, const std::string& klausimas) {
    while (true) {
        std::string ivestis;

        cout << klausimas;

        if (!(cin >> ivestis))
            return false;

        try {
            std::size_t poz = 0;
            int reiksme = std::stoi(ivestis, &poz);

            if (poz == ivestis.size() && reiksme >= 1 && reiksme <= 10) {
                pazymys = reiksme;
                return true;
            }
        }
        catch (const std::exception&) {
            // Įvestis nėra tinkamas sveikasis skaičius.
        }

        cout << "Neteisingas pazymys. Iveskite sveikaji skaiciu nuo 1 iki 10.\n";
    }
}


// Pakartoja klausimą, kol įvedamas t arba n.
bool klausti_t_n(const std::string& klausimas, bool& atsakymas) {
    while (true) {
        std::string ivestis;

        cout << klausimas;

        if (!(cin >> ivestis))
            return false;

        if (ivestis == "t" || ivestis == "T") {
            atsakymas = true;
            return true;
        }

        if (ivestis == "n" || ivestis == "N") {
            atsakymas = false;
            return true;
        }

        cout << "Neteisingas pasirinkimas. Iveskite t arba n.\n";
    }
}


// Apdorojimo funkcijos tipas
using ApdorojimoFunkcija = MatavimoLaikai (*)(
    const std::string&,
    const std::string&,
    const std::string&,
    int
);


// Vieno failo informacija
struct Failas {
    std::string pavadinimas;
    std::string dydis;
};


// Suskaičiuoja vieno konteinerio vidutinius laikus
MatavimoLaikai matuoti_vidurki(
    ApdorojimoFunkcija funkcija,
    const std::string& failas,
    const std::string& vargs,
    const std::string& kiet,
    int bandymu_kiekis
) {
    MatavimoLaikai suma{};

    if (bandymu_kiekis <= 0)
        return suma;

    for (int i = 0; i < bandymu_kiekis; i++) {
        MatavimoLaikai laikai = funkcija(
            failas,
            vargs,
            kiet,
            RUSIAVIMAS_PAGAL_REZULTATA
        );

        suma.nuskaitymas += laikai.nuskaitymas;
        suma.grupavimas += laikai.grupavimas;
        suma.rusiavimas += laikai.rusiavimas;
        suma.isvedimas += laikai.isvedimas;
    }

    suma.nuskaitymas /= bandymu_kiekis;
    suma.grupavimas /= bandymu_kiekis;
    suma.rusiavimas /= bandymu_kiekis;
    suma.isvedimas /= bandymu_kiekis;

    return suma;
}


// Išveda vieno konteinerio matavimo laikus
void isvesti_laikus(
    const std::string& konteineris,
    const MatavimoLaikai& t
) {
    double bendras = t.nuskaitymas + t.grupavimas +
                     t.rusiavimas + t.isvedimas;

    cout << "\n" << konteineris << ":\n";
    cout << fixed << setprecision(5);

    cout << "Nuskaitymas: " << t.nuskaitymas << " s\n";
    cout << "Grupavimas:  " << t.grupavimas << " s\n";
    cout << "Rusiavimas:  " << t.rusiavimas << " s\n";
    cout << "Isvedimas:   " << t.isvedimas << " s\n";
    cout << "Bendras:     " << bendras << " s\n";
}


// Atlieka pasirinktos strategijos testą su vienu failu
void testuoti_faila(
    const Failas& failas,
    int strategija,
    int bandymu_kiekis
) {
    std::string strategijos_pavadinimas =
        "s" + std::to_string(strategija);

    cout << "\n========================================\n";
    cout << "Failas: " << failas.pavadinimas << "\n";
    cout << "Strategija: " << strategija << "\n";
    cout << "Bandymu skaicius: " << bandymu_kiekis << "\n";
    cout << "========================================\n";


    // 3 strategija – testuojamas tik vector
    if (strategija == 3) {
        MatavimoLaikai vector_laikai = matuoti_vidurki(
            apdoroti_faila_3strategija,
            failas.pavadinimas,
            "vargsiukai_s3_vector_" + failas.dydis + ".txt",
            "kietiakai_s3_vector_" + failas.dydis + ".txt",
            bandymu_kiekis
        );

        isvesti_laikus("VECTOR - 3 strategija", vector_laikai);
        return;
    }


    // 1 ir 2 strategijos – vector ir list
    ApdorojimoFunkcija vector_funkcija;
    ApdorojimoFunkcija list_funkcija;

    if (strategija == 1) {
        vector_funkcija = apdoroti_faila;
        list_funkcija = apdoroti_faila_list;
    }
    else {
        vector_funkcija = apdoroti_faila_2strategija;
        list_funkcija = apdoroti_faila_list_2strategija;
    }

    // Vector testas
    MatavimoLaikai vector_laikai = matuoti_vidurki(
        vector_funkcija,
        failas.pavadinimas,
        "vargsiukai_" + strategijos_pavadinimas +
            "_vector_" + failas.dydis + ".txt",
        "kietiakai_" + strategijos_pavadinimas +
            "_vector_" + failas.dydis + ".txt",
        bandymu_kiekis
    );

    // List testas
    MatavimoLaikai list_laikai = matuoti_vidurki(
        list_funkcija,
        failas.pavadinimas,
        "vargsiukai_" + strategijos_pavadinimas +
            "_list_" + failas.dydis + ".txt",
        "kietiakai_" + strategijos_pavadinimas +
            "_list_" + failas.dydis + ".txt",
        bandymu_kiekis
    );

    isvesti_laikus("VECTOR", vector_laikai);
    isvesti_laikus("LIST", list_laikai);
}


// Pasirinkto failo arba visų failų testavimas
void pasirinkti_testus() {
    const std::array<Failas, 5> failai = {{
        {"studentai_1k.txt", "1k"},
        {"studentai_10k.txt", "10k"},
        {"studentai_100k.txt", "100k"},
        {"studentai_1m.txt", "1m"},
        {"studentai_10m.txt", "10m"}
    }};

    int strategija;
    int failo_pasirinkimas;

    cout << "\nPasirinkite grupavimo strategija:\n";
    cout << "1 - Pirmoji strategija\n";
    cout << "2 - Antroji strategija\n";
    cout << "3 - Trecioji strategija (pirmosios optimizacija, taikoma tik vector)\n";
    cout << "Jusu pasirinkimas: ";

    if (!(cin >> strategija) ||
        (strategija < 1 || strategija > 3)) {
        cout << "Neteisingas pasirinkimas.\n";
        return;
    }

    cout << "\nPasirinkite faila testavimui:\n";

    for (int i = 0; i < static_cast<int>(failai.size()); i++) {
        cout << i + 1 << " - " << failai[i].pavadinimas << "\n";
    }

    cout << "6 - Visi failai paeiliui\n";
    cout << "Jusu pasirinkimas: ";

    if (!(cin >> failo_pasirinkimas) ||
        failo_pasirinkimas < 1 ||
        failo_pasirinkimas > 6) {
        cout << "Neteisingas pasirinkimas.\n";
        return;
    }

    const int bandymu_kiekis = 3;

    if (failo_pasirinkimas == 6) {
        for (const Failas& failas : failai) {
            testuoti_faila(
                failas,
                strategija,
                bandymu_kiekis
            );
        }
    }
    else {
        testuoti_faila(
            failai[failo_pasirinkimas - 1],
            strategija,
            bandymu_kiekis
        );
    }

    cout << "\nTestavimas baigtas.\n";
}


// Rule of Three demonstravimas
void demonstruoti_rule_of_three() {
    cout << "\n========================================\n";
    cout << "RULE OF THREE DEMONSTRAVIMAS\n";
    cout << "========================================\n";

    {
        // Pradinio objekto sukūrimas
        studentas pradinis(
            "Jonas",
            "Jonaitis",
            {8, 9, 10},
            9
        );

        pradinis.paskaiciuoti_rezultatus();

        cout << "\nPradinis objektas sukurtas.\n";


        // 1. Kopijavimo konstruktoriaus demonstravimas
        studentas kopija(pradinis);

        cout << "\n1. Kopijavimo konstruktorius:\n";
        cout << "Nukopijuotas studentas: "
             << kopija.var() << " " << kopija.pav() << "\n";
        cout << "Galutinis vidurkis: "
             << kopija.rez() << "\n";


        // 2. Kopijavimo priskyrimo operatoriaus demonstravimas
        studentas priskirtas;

        priskirtas = pradinis;

        cout << "\n2. Kopijavimo priskyrimo operatorius:\n";
        cout << "Priskirtas studentas: "
             << priskirtas.var() << " "
             << priskirtas.pav() << "\n";
        cout << "Galutinis vidurkis: "
             << priskirtas.rez() << "\n";


        // 3. Destruktoriaus demonstravimas
        cout << "\n3. Destruktorius:\n";
        cout << "Objektai bus sunaikinti iseinant is sios srities.\n";
    }

    // Šioje vietoje visų trijų objektų destruktoriai jau iškviesti.
    cout << "Objektu sritis baigesi. Destruktoriai automatiskai iskviesti.\n";
}


// Pagrindinė programos funkcija
int main() {
    std::vector<studentas> studentai;
    std::list<studentas> studentai_list;

    int pasirinkimas;

    cout << "Pasirinkite veiksma:\n";
    cout << "1 - Ivesti pazymius ranka\n";
    cout << "2 - Generuoti pazymius atsitiktinai\n";
    cout << "3 - Nuskaityti is failo\n";
    cout << "4 - Sugeneruoti 5 failus ir juos apdoroti\n";
    cout << "5 - Atlikti spartos testus su esamais failais\n";
    cout << "6 - Demonstruoti Rule of Three\n";
    cout << "Jusu pasirinkimas: ";

    if (!(cin >> pasirinkimas) ||
        pasirinkimas < 1 || pasirinkimas > 6) {
        cout << "Neteisingas pasirinkimas.\n";
        return 1;
    }

    std::random_device rd;
    std::mt19937 gen(rd());


    // 6 pasirinkimas: Rule of Three demonstravimas
    if (pasirinkimas == 6) {
        demonstruoti_rule_of_three();
        return 0;
    }


    // 4 pasirinkimas: failų generavimas ir apdorojimas
    if (pasirinkimas == 4) {
        generuoti_visus_failus(gen);

        const std::array<Failas, 5> failai = {{
            {"studentai_1k.txt", "1k"},
            {"studentai_10k.txt", "10k"},
            {"studentai_100k.txt", "100k"},
            {"studentai_1m.txt", "1m"},
            {"studentai_10m.txt", "10m"}
        }};

        cout << "\nPradedamas failu apdorojimas...\n";

        for (const Failas& failas : failai) {
            cout << "\nApdorojamas failas: "
                 << failas.pavadinimas << "\n";

            // 1 strategija – vector
            MatavimoLaikai vector_laikai = apdoroti_faila(
                failas.pavadinimas,
                "vargsiukai_" + failas.dydis + ".txt",
                "kietiakai_" + failas.dydis + ".txt"
            );

            // 1 strategija – list
            MatavimoLaikai list_laikai = apdoroti_faila_list(
                failas.pavadinimas,
                "list_vargsiukai_" + failas.dydis + ".txt",
                "list_kietiakai_" + failas.dydis + ".txt"
            );

            isvesti_laikus("VECTOR", vector_laikai);
            isvesti_laikus("LIST", list_laikai);
        }

        cout << "\nFailu apdorojimas baigtas.\n";
        return 0;
    }


    // 5 pasirinkimas: spartos testavimas
    if (pasirinkimas == 5) {
        pasirinkti_testus();
        return 0;
    }


    // 3 pasirinkimas: duomenų nuskaitymas iš failo
    if (pasirinkimas == 3) {
        std::string failo_pavadinimas;

        cout << "Iveskite failo pavadinima: ";
        cin >> failo_pavadinimas;

        std::ifstream fd(failo_pavadinimas);

        if (!fd) {
            cout << "Nepavyko atidaryti failo!\n";
            return 1;
        }

        std::string eilute;
        std::getline(fd, eilute); // Praleidžiama antraštė

        studentas A;

        while (fd >> A) {
            studentai.push_back(std::move(A));
        }

        // Patikrinama, ar skaitymas nenutrūko dėl netinkamų duomenų.
        if (!fd.eof()) {
            cout << "Failo duomenyse aptikta klaida!\n";
            return 1;
        }

        fd.close();
        cout << "Duomenys sekmingai nuskaityti.\n";
    }


    // 1 ir 2 pasirinkimai: rankinis arba atsitiktinis įvedimas
    else {
        std::uniform_int_distribution<int> dist(1, 10);

        while (true) {
            std::string var, pav;
            std::vector<int> paz;
            int egz = 0;

            cout << "\nIveskite varda: ";
            if (!(cin >> var)) {
                cout << "\nNepavyko nuskaityti vardo. Programa baigiama.\n";
                return 1;
            }

            cout << "Iveskite pavarde: ";
            if (!(cin >> pav)) {
                cout << "\nNepavyko nuskaityti pavardes. Programa baigiama.\n";
                return 1;
            }

            if (pasirinkimas == 1) {
                while (true) {
                    int pazymys;

                    if (!ivesti_pazymi(
                        pazymys,
                        "Iveskite namu darbo pazymi (1-10): "
                    )) {
                        cout << "\nNepavyko nuskaityti pazymio. Programa baigiama.\n";
                        return 1;
                    }

                    paz.push_back(pazymys);

                    bool dar_pazymiu;
                    if (!klausti_t_n(
                        "Ar studentas turi dar pazymiu? t/n ",
                        dar_pazymiu
                    )) {
                        cout << "\nNepavyko nuskaityti atsakymo. Programa baigiama.\n";
                        return 1;
                    }

                    if (!dar_pazymiu)
                        break;
                }

                if (!ivesti_pazymi(
                    egz,
                    "Iveskite egzamino pazymi (1-10): "
                )) {
                    cout << "\nNepavyko nuskaityti egzamino pazymio. Programa baigiama.\n";
                    return 1;
                }
            }
            else {
                int kiek_nd;

                cout << "Kiek namu darbu pazymiu generuoti? ";
                cin >> kiek_nd;

                for (int i = 0; i < kiek_nd; i++)
                    paz.push_back(dist(gen));

                egz = dist(gen);

                cout << "Sugeneruoti ND pazymiai: ";

                for (int pazymys : paz)
                    cout << pazymys << " ";

                cout << "\nSugeneruotas egzamino pazymys: "
                     << egz << "\n";
            }

            // Sukuriamas studento objektas
            studentas A(var, pav, paz, egz);

            A.paskaiciuoti_rezultatus();

            studentai.push_back(A);

            if (pasirinkimas == 1) {
                studentai_list.push_back(A);

                cout << "Objekto adresas (vector): "
                     << static_cast<const void*>(&studentai.back())
                     << "\n";

                cout << "Objekto adresas (list): "
                     << static_cast<const void*>(&studentai_list.back())
                     << "\n";
            }

            bool dar_studentu;
            if (!klausti_t_n(
                "Ar norite ivesti dar viena studenta? t/n ",
                dar_studentu
            )) {
                cout << "\nNepavyko nuskaityti atsakymo. Programa baigiama.\n";
                return 1;
            }

            if (!dar_studentu)
                break;
        }
    }


    // Rezultatų išvedimas ekrane
    int plotis = 15 + 15 + 17 + 17 + 5;

    cout << "\nStudentu rezultatai:\n";
    cout << std::string(plotis, '-') << "\n";

    cout << "|" << left << setw(15) << "Vardas"
         << "|" << left << setw(15) << "Pavarde"
         << "|" << left << setw(17) << "Galutinis (Vid.)"
         << "|" << left << setw(17) << "Galutinis (Med.)"
         << "|\n";

    cout << std::string(plotis, '-') << "\n";

    for (const studentas& A : studentai) {
        cout << "|" << A << "|\n";
    }

    cout << std::string(plotis, '-') << "\n";

    return 0;
}
