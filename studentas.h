
/**
 * @file studentas.h
 * @brief Apibrėžia studento klasę.
 */

#ifndef STUDENTAS_H
#define STUDENTAS_H

#include "zmogus.h"

#include <vector>
#include <iostream>

/**
 * @brief Studentą aprašanti klasė.
 *
 * Paveldi klasę Zmogus ir papildomai saugo studento
 * namų darbų pažymius, egzamino pažymį bei apskaičiuotus rezultatus.
 */
class studentas : public Zmogus {
private:
    std::vector<int> paz_; ///< Studentų namų darbų pažymiai.
    int egz_;              ///< Egzamino pažymys.
    double rez_;           ///< Galutinis rezultatas pagal vidurkį.
    double rez_med_;       ///< Galutinis rezultatas pagal medianą.

public:
    /**
     * @brief Numatytoji klasės konstruktoriaus realizacija.
     */
    studentas();

    /**
     * @brief Sukuria studentą su nurodytais duomenimis.
     * @param var Studento vardas.
     * @param pav Studento pavardė.
     * @param paz Namų darbų pažymių sąrašas.
     * @param egz Egzamino pažymys.
     */
    studentas(
        const std::string& var,
        const std::string& pav,
        const std::vector<int>& paz,
        int egz
    );

    /**
     * @brief Kopijavimo konstruktorius.
     * @param other Kopijuojamas studento objektas.
     */
    studentas(const studentas& other);

    /**
     * @brief Perkėlimo konstruktorius.
     * @param other Objektas, iš kurio perkeliami duomenys.
     */
    studentas(studentas&& other) noexcept;

    /**
     * @brief Kopijavimo priskyrimo operatorius.
     * @param other Kopijuojamas studento objektas.
     * @return Nuoroda į pakeistą objektą.
     */
    studentas& operator=(const studentas& other);

    /**
     * @brief Perkėlimo priskyrimo operatorius.
     * @param other Objektas, iš kurio perkeliami duomenys.
     * @return Nuoroda į pakeistą objektą.
     */
    studentas& operator=(studentas&& other) noexcept;

    /**
     * @brief Klasės destruktorius.
     */
    ~studentas() override;

    /**
     * @brief Grąžina namų darbų pažymius.
     * @return Nuoroda į pažymių sąrašą.
     */
    const std::vector<int>& paz() const;

    /**
     * @brief Grąžina egzamino pažymį.
     * @return Egzamino pažymys.
     */
    int egz() const;

    /**
     * @brief Grąžina galutinį rezultatą pagal vidurkį.
     * @return Apskaičiuotas galutinis rezultatas.
     */
    double rez() const;

    /**
     * @brief Grąžina galutinį rezultatą pagal medianą.
     * @return Apskaičiuotas galutinis rezultatas.
     */
    double rez_med() const;

    /**
     * @brief Apskaičiuoja studento galutinius rezultatus.
     *
     * Rezultatai apskaičiuojami pagal namų darbų vidurkį
     * ir medianą, atsižvelgiant į egzamino pažymį.
     */
    void paskaiciuoti_rezultatus() override;

    /**
     * @brief Nuskaito studento duomenis iš įvesties srauto.
     * @param is Įvesties srautas.
     * @param s Studentas, į kurį nuskaitomi duomenys.
     * @return Nuoroda į įvesties srautą.
     */
    friend std::istream& operator>>(std::istream& is, studentas& s);

    /**
     * @brief Išveda studento duomenis į išvesties srautą.
     * @param os Išvesties srautas.
     * @param s Studentas, kurio duomenys išvedami.
     * @return Nuoroda į išvesties srautą.
     */
    friend std::ostream& operator<<(std::ostream& os, const studentas& s);
};

#endif
