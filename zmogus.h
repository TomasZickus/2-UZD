
/**
 * @file zmogus.h
 * @brief Apibrėžia abstrakčiąją bazinę klasę Zmogus.
 */

#ifndef ZMOGUS_H
#define ZMOGUS_H

#include <string>

/**
 * @brief Abstrakčioji bazinė klasė, skirta bendriems žmogaus duomenims saugoti.
 *
 * Klasėje saugomas žmogaus vardas ir pavardė.
 * Iš šios klasės paveldimos konkretesnės klasės, pavyzdžiui, studentas.
 */
class Zmogus {
protected:
    std::string var_;
    std::string pav_;

public:
    /**
     * @brief Sukuria žmogaus objektą.
     * @param var Žmogaus vardas.
     * @param pav Žmogaus pavardė.
     */
    Zmogus(
        const std::string& var = "",
        const std::string& pav = ""
    )
        : var_(var), pav_(pav) {
    }

    // Kopijavimo ir perkėlimo konstruktoriai
    Zmogus(const Zmogus& other) = default;
    Zmogus(Zmogus&& other) noexcept = default;

    // Kopijavimo ir perkėlimo priskyrimo operatoriai
    Zmogus& operator=(const Zmogus& other) = default;
    Zmogus& operator=(Zmogus&& other) noexcept = default;

    /**
     * @brief Virtualus destruktorius.
     */
    virtual ~Zmogus() = default;

    /**
     * @brief Grąžina žmogaus vardą.
     * @return Nuoroda į vardą.
     */
    const std::string& var() const {
        return var_;
    }

    /**
     * @brief Grąžina žmogaus pavardę.
     * @return Nuoroda į pavardę.
     */
    const std::string& pav() const {
        return pav_;
    }

    /**
     * @brief Nustato žmogaus vardą.
     * @param var Naujas vardas.
     */
    void nustatyti_varda(const std::string& var) {
        var_ = var;
    }

    /**
     * @brief Nustato žmogaus pavardę.
     * @param pav Nauja pavardė.
     */
    void nustatyti_pavarde(const std::string& pav) {
        pav_ = pav;
    }

    /**
     * @brief Apskaičiuoja išvestinės klasės objekto rezultatus.
     *
     * Grynoji virtuali funkcija, todėl klasė Zmogus yra abstrakčioji.
     */
    virtual void paskaiciuoti_rezultatus() = 0;
};

#endif
