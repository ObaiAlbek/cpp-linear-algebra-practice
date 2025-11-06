#include "include/Vektor.h"
#include <cmath>
#include <iostream>

Vektor::Vektor() : Matrix() {
}

float Vektor::betrag() const {
    float summeDerQuadrate = 0.0f;
    for (int i = 0; i < m_Zeilen * m_Spalten; ++i) {
        summeDerQuadrate += m_Element[i] * m_Element[i];
    }
    return std::sqrt(summeDerQuadrate);
}