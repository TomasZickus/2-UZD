
#include <gtest/gtest.h>
#include "studentas.h"

// 1. Numatytojo konstruktoriaus testas
TEST(StudentasTest, NumatytasisKonstruktorius) {
    studentas s;

    EXPECT_EQ(s.var(), "");
    EXPECT_EQ(s.pav(), "");
    EXPECT_EQ(s.egz(), 0);
    EXPECT_DOUBLE_EQ(s.rez(), 0);
    EXPECT_DOUBLE_EQ(s.rez_med(), 0);
}

// 2. Parametrizuoto konstruktoriaus testas
TEST(StudentasTest, ParametrizuotasKonstruktorius) {
    studentas s("Tomas", "Tomaitis", {8, 9, 10}, 10);

    EXPECT_EQ(s.var(), "Tomas");
    EXPECT_EQ(s.pav(), "Tomaitis");
    EXPECT_EQ(s.paz().size(), 3);
    EXPECT_EQ(s.egz(), 10);
}

// 3. Galutinių rezultatų skaičiavimo testas
TEST(StudentasTest, RezultatuSkaiciavimas) {
    studentas s("Tomas", "Tomaitis", {2, 8, 10}, 10);

    s.paskaiciuoti_rezultatus();

    EXPECT_NEAR(s.rez(), 8.6666667, 0.000001);
    EXPECT_NEAR(s.rez_med(), 9.2, 0.000001);
}

// 4. Rezultatų skaičiavimas be namų darbų pažymių
TEST(StudentasTest, TusciasPazymiuSarasas) {
    studentas s("Tomas", "Tomaitis", {}, 8);

    s.paskaiciuoti_rezultatus();

    EXPECT_DOUBLE_EQ(s.rez(), 4.8);
    EXPECT_DOUBLE_EQ(s.rez_med(), 4.8);
}
