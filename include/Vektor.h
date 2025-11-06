#ifndef VEKTOR_H
#define VEKTOR_H

#include "Matrix.h"

class Vektor : public Matrix {
public:
    Vektor();
    float betrag() const;
};

#endif // VEKTOR_H