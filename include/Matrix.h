#ifndef MATRIX_H
#define MATRIX_H

class Matrix {
protected:
    int m_Zeilen;
    int m_Spalten;
    // Fixed size for this practice implementation
    float m_Element[2];

public:
    Matrix();
    virtual ~Matrix(); // Virtual destructor is good practice when having derived classes

    void ausgabe() const;
};

#endif // MATRIX_H