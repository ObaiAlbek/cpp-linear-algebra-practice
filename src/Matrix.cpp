#include "include/Matrix.h"
#include <iostream>

Matrix::Matrix() : m_Zeilen(2), m_Spalten(1) {
    m_Element[0] = 0.0f;
    m_Element[1] = 0.0f;
    std::cout << "[Info] Matrix initialized (Standard Constructor)" << std::endl;
}

Matrix::~Matrix() {
    // Destructor output to track object lifetime
    std::cout << "Matrix (";
    for (int i = 0; i < m_Zeilen * m_Spalten; ++i) {
         std::cout << m_Element[i] << (i < m_Zeilen * m_Spalten - 1 ? " " : "");
    }
    std::cout << ") destroyed" << std::endl;
}

void Matrix::ausgabe() const {
    for (int i = 0; i < m_Zeilen; ++i) {
        for (int j = 0; j < m_Spalten; ++j) {
            std::cout << m_Element[i * m_Spalten + j] << "\t";
        }
        std::cout << std::endl;
    }
}