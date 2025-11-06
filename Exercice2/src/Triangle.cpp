#include "Triangle.h"

Triangle::Triangle() : a(), b(), c() {}
Triangle::Triangle(const Point& p1, const Point& p2, const Point& p3)
    : a(p1), b(p2), c(p3) {}

double Triangle::perimetre() const {
    Segment ab(a, b);
    Segment bc(b, c);
    Segment ca(c, a);
    return ab.longueur() + bc.longueur() + ca.longueur();
}
