#include <iostream>
#include "Matrix.h"

int main() {

    Matrix<int, 2, 2> A{1, 2, 3, 4};
    Matrix<int, 2, 2> B{5, 6, 7, 8};
    auto C = A + B;

    std::cout << "A + B = \n" << C << std::endl;

    Matrix<double, 3, 3> M1{1.1, 2.2, 3.3,
                            4.4, 5.5, 6.6,
                            7.7, 8.8, 9.9};
    Matrix<double, 3, 3> M2{9.0, 8.0, 7.0,
                            6.0, 5.0, 4.0,
                            3.0, 2.0, 1.0};
    auto M3 = M1 + M2;

    std::cout << "M1 + M2 = \n" << M3 << std::endl;

    return 0;
}
