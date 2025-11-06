#include "include/Vektor2D.h"

Vektor2D::Vektor2D() : Vektor() {
}

Vektor2D::Vektor2D(float x, float y) : Vektor() {
    m_Element[0] = x;
    m_Element[1] = y;
}

void Vektor2D::addiere(Vektor2D v) {
    for (int i = 0; i < m_Zeilen * m_Spalten; ++i) {
        m_Element[i] += v.m_Element[i];
    }
}

void Vektor2D::kopiereIn(Vektor2D* zielvar) const {
    if (zielvar) {
        zielvar->m_Element[0] = this->m_Element[0];
        zielvar->m_Element[1] = this->m_Element[1];
    }
}

void tausche(Vektor2D* a, Vektor2D* b) {
    if (a && b) {
        Vektor2D temp;
        a->kopiereIn(&temp);
        b->kopiereIn(a);
        temp.kopiereIn(b);
    }
}