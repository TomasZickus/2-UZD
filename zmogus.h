#ifndef ZMOGUS_H
#define ZMOGUS_H

#include <string>

class Zmogus {
protected:
    std::string var_;
    std::string pav_;

public:
    // Konstruktorius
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

    // Virtualus destruktorius
    virtual ~Zmogus() = default;

    // Get'eriai
    const std::string& var() const {
        return var_;
    }

    const std::string& pav() const {
        return pav_;
    }

    // Vardo ir pavardės nustatymas
    void nustatyti_varda(const std::string& var) {
        var_ = var;
    }

    void nustatyti_pavarde(const std::string& pav) {
        pav_ = pav;
    }

    // Grynoji virtuali funkcija – klasė tampa abstrakčia
    virtual void paskaiciuoti_rezultatus() = 0;
};

#endif