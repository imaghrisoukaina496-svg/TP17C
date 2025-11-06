#include <iostream>
#include "Point.h"
#include "Segment.h"
#include "Triangle.h"

int main() {
    Point A(0, 0), B(3, 0), C(0, 4);
    Triangle t(A, B, C);

    std::cout << "Perimetre du triangle ABC = " << t.perimetre() << std::endl;
    return 0;
}
