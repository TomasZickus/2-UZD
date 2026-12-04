#include "studentas.h"

#include <algorithm>
#include <utility>
#include <sstream>
#include <iomanip>
#include <stdexcept>


// Numatytoji konstruktoriaus realizacija
studentas::studentas()
    : Zmogus(), egz_(0), rez_(0), rez_med_(0) {
}


// Parametrizuotas konstruktorius
studentas::studentas(
    const std::string& var,
    const std::string& pav,
    const std::vector<int>& paz,
    int egz
)
    : Zmogus(var, pav),
      paz_(paz),
      egz_(egz),
      rez_(0),
      rez_med_(0) {
}


// Kopijavimo konstruktorius
studentas::studentas(const studentas& other)
    : Zmogus(other),
      paz_(other.paz_),
      egz_(other.egz_),
      rez_(other.rez_),
      rez_med_(other.rez_med_) {
}


// Perkėlimo konstruktorius
studentas::studentas(studentas&& other) noexcept
    : Zmogus(std::move(other)),
      paz_(std::move(other.paz_)),
      egz_(other.egz_),
      rez_(other.rez_),
      rez_med_(other.rez_med_) {
}


// Kopijavimo priskyrimo operatorius
studentas& studentas::operator=(const studentas& other) {
    if (this != &other) {
        Zmogus::operator=(other);

        paz_ = other.paz_;
        egz_ = other.egz_;
        rez_ = other.rez_;
        rez_med_ = other.rez_med_;
    }

    return *this;
}


// Perkėlimo priskyrimo operatorius
studentas& studentas::operator=(studentas&& other) noexcept {
    if (this != &other) {
        Zmogus::operator=(std::move(other));

        paz_ = std::move(other.paz_);
        egz_ = other.egz_;
        rez_ = other.rez_;
        rez_med_ = other.rez_med_;
    }

    return *this;
}


// Destruktorius
studentas::~studentas() {
    paz_.clear();
}


// Get'eriai

const std::vector<int>& studentas::paz() const {
    return paz_;
}

int studentas::egz() const {
    return egz_;
}

double studentas::rez() const {
    return rez_;
}

double studentas::rez_med() const {
    return rez_med_;
}


// Galutinio rezultato skaičiavimas
void studentas::paskaiciuoti_rezultatus() {
    double suma = 0;

    for (int sk : paz_)
        suma += sk;

    double nd_vidurkis =
        paz_.empty() ? 0 : suma / paz_.size();

    rez_ = 0.4 * nd_vidurkis + 0.6 * egz_;


    // Medianos skaičiavimas
    std::vector<int> surikiuoti = paz_;

    std::sort(surikiuoti.begin(), surikiuoti.end());

    double nd_mediana = 0;

    if (!surikiuoti.empty()) {
        if (surikiuoti.size() % 2 == 1)
            nd_mediana = surikiuoti[surikiuoti.size() / 2];
        else
            nd_mediana = (
                surikiuoti[surikiuoti.size() / 2 - 1] +
                surikiuoti[surikiuoti.size() / 2]
            ) / 2.0;
    }

    rez_med_ = 0.4 * nd_mediana + 0.6 * egz_;
}


// Įvesties operatorius
// Eilutės formatas: vardas pavarde ND1 ND2 ... egzaminas
std::istream& operator>>(std::istream& is, studentas& s) {
    std::string eilute;

    if (!std::getline(is >> std::ws, eilute))
        return is;

    std::istringstream iss(eilute);

    std::string var, pav;
    std::vector<int> paz;
    std::string token;

    if (!(iss >> var >> pav)) {
        is.setstate(std::ios::failbit);
        return is;
    }

    // Nuskaitomi ir patikrinami visi pažymiai.
    while (iss >> token) {
        int pazymys;
        std::size_t poz = 0;

        try {
            pazymys = std::stoi(token, &poz);
        }
        catch (const std::exception&) {
            is.setstate(std::ios::failbit);
            return is;
        }

        // Patikrinama, ar visas simbolių derinys yra skaičius
        // ir ar pažymys priklauso 1–10 intervalui.
        if (poz != token.size() || pazymys < 1 || pazymys > 10) {
            is.setstate(std::ios::failbit);
            return is;
        }

        paz.push_back(pazymys);
    }

    // Paskutinis įvestas pažymys laikomas egzamino pažymiu.
    if (paz.empty()) {
        is.setstate(std::ios::failbit);
        return is;
    }

    int egz = paz.back();
    paz.pop_back();

    s.nustatyti_varda(var);
    s.nustatyti_pavarde(pav);
    s.paz_ = paz;
    s.egz_ = egz;

    s.paskaiciuoti_rezultatus();

    return is;
}


// Išvesties operatorius
std::ostream& operator<<(std::ostream& os, const studentas& s) {
    // Išsaugomi ankstesni išvesties srauto nustatymai.
    std::ios::fmtflags ankstesnes_vl = os.flags();
    std::streamsize ankstesnis_tikslumas = os.precision();
    char ankstesnis_uzpildymas = os.fill();

    os << std::left
       << std::setw(15) << s.var() << "|"
       << std::setw(15) << s.pav() << "|"
       << std::setw(17) << std::fixed
       << std::setprecision(2) << s.rez_ << "|"
       << std::setw(17) << s.rez_med_;

    // Atkuriami ankstesni išvesties srauto nustatymai.
    os.flags(ankstesnes_vl);
    os.precision(ankstesnis_tikslumas);
    os.fill(ankstesnis_uzpildymas);

    return os;
}
