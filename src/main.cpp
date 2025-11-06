#include <iostream>
#include "include/Vektor2D.h"

int main() {
    std::cout << "=== C++ Linear Algebra Practice Demo ===" << std::endl;

    // 1. Stack Allocation & Basic Operations
    std::cout << "\n--- [Test] Stack Allocation & Addition ---" << std::endl;
    Vektor2D a(3.0f, 1.0f);
    Vektor2D b(1.0f, 2.0f);
    Vektor2D c; // Default constructor

    std::cout << "Adding 'a' to 'c' (pass-by-value triggers copy constructor)..." << std::endl;
    c.addiere(a);
    
    std::cout << "Adding 'c' result to 'b'..." << std::endl;
    b.addiere(c);
    
    std::cout << "Result vector b magnitude: " << b.betrag() << std::endl;

    // 2. Heap Allocation
    std::cout << "\n--- [Test] Heap Allocation ---" << std::endl;
    Vektor2D* z = new Vektor2D(-3.0f, 1.0f);
    Vektor2D* w = new Vektor2D();

    std::cout << "Performing operations with heap objects..." << std::endl;
    // Dereferencing heap objects to pass them by value
    a.addiere(*z);
    w->addiere(*z);
    w->addiere(b);

    std::cout << "Result w: ";
    w->ausgabe();

    // 3. Pointer Operations & Manual Copy
    std::cout << "\n--- [Test] Pointer Operations (kopiereIn) ---" << std::endl;
    Vektor2D u(1.0f, 2.0f);
    std::cout << "Copying u(1,2) into 'w' (heap) and 'a' (stack)..." << std::endl;
    u.kopiereIn(w);
    u.kopiereIn(&a);

    std::cout << "Validating w (expected: 1 2): ";
    w->ausgabe();
    std::cout << "Validating a (expected: 1 2): ";
    a.ausgabe();

    // 4. Global Swap Function
    std::cout << "\n--- [Test] Global Swap (tausche) ---" << std::endl;
    std::cout << "Before swap -> z: "; z->ausgabe();
    std::cout << "Before swap -> a: "; a.ausgabe();
    
    tausche(z, &a);
    
    std::cout << "After swap -> z: "; z->ausgabe();
    std::cout << "After swap -> a: "; a.ausgabe();

    // 5. Cleanup
    std::cout << "\n--- [Cleanup] Deleting heap objects ---" << std::endl;
    delete z;
    delete w;

    std::cout << "\n=== End of Demo (Stack objects will be destroyed now) ===" << std::endl;

    return 0;
}