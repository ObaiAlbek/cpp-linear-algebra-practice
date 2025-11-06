#ifndef VEKTOR2D_H
#define VEKTOR2D_H

#include "Vektor.h"

class Vektor2D : public Vektor {
public:
    Vektor2D();
    Vektor2D(float x, float y);

    // Adds another vector to this one (pass-by-value to demonstrate copying)
    void addiere(Vektor2D v);

    // Copies current object data into target pointer
    void kopiereIn(Vektor2D* zielvar) const;
};

// Swaps two Vektor2D objects using pointers
void tausche(Vektor2D* a, Vektor2D* b);

#endif // VEKTOR2D_H