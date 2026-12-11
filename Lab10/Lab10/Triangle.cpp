#include "Triangle.h"
#include <cmath>
using namespace std;

double Triangle::perimeter() const
{
    return getA() + getB() + getC();
}

double Triangle::area() const
{
    double a = getA();
    double b = getB();
    double c = getC();
    double p = perimeter() / 2.0;
    return sqrt(p * (p - a) * (p - b) * (p - c));
}

double Triangle::getMedian(int sideIndex) const
{
    double a = getA();
    double b = getB();
    double c = getC();
    switch (sideIndex) {
    case 1:
        return 0.5 * sqrt(2.0 * b * b + 2.0 * c * c - a * a);
    case 2:
        return 0.5 * sqrt(2.0 * a * a + 2.0 * c * c - b * b);
    case 3:
        return 0.5 * sqrt(2.0 * a * a + 2.0 * b * b - c * c);
    default:
        cout << "Некоректний номер сторони!\n";
        return 0.0;
    }
}

double Triangle::getMidline(int sideIndex) const
{
    switch (sideIndex) {
    case 1:
        return getA() / 2.0;
    case 2:
        return getB() / 2.0;
    case 3:
        return getC() / 2.0;
    default:
        cout << "Некоректний номер сторони!\n";
        return 0.0;
    }
}

double Triangle::getInradius() const
{
    return area() / (perimeter() / 2.0);
}

double Triangle::getCircumradius() const
{
    return (getA() * getB() * getC()) / (4.0 * area());
}

TriangleThreeSides::TriangleThreeSides(double sideA, double sideB, double sideC)
{
    if (sideA > 0 && sideB > 0 && sideC > 0 && sideA + sideB > sideC && sideA + sideC > sideB && sideB + sideC > sideA) {
        a = sideA;
        b = sideB;
        c = sideC;
    }
    else {
        cout << "Некоректні сторони трикутника! Встановлено значення (1, 1, 1).\n";
        a = 1.0;
        b = 1.0;
        c = 1.0;
    }
}

void TriangleThreeSides::printInfo() const
{
    cout << "Трикутник за сторонами: a = " << a << ", b = " << b << ", c = " << c << "\n";
}

double TriangleThreeVert::distance(const Point2D& p1, const Point2D& p2)
{
    return hypot(p2.x - p1.x, p2.y - p1.y);
}

TriangleThreeVert::TriangleThreeVert(Point2D pA, Point2D pB, Point2D pC): A(pA), B(pB), C(pC)
{
}

TriangleThreeVert::TriangleThreeVert(Point2D mA, Point2D mB, Point2D mC, ByMedianBases)
{
    A = Point2D(mB.x + mC.x - mA.x, mB.y + mC.y - mA.y);
    B = Point2D(mA.x + mC.x - mB.x, mA.y + mC.y - mB.y);
    C = Point2D(mA.x + mB.x - mC.x, mA.y + mB.y - mC.y);
}

double TriangleThreeVert::getA() const
{
    return distance(B, C);
}

double TriangleThreeVert::getB() const
{
    return distance(A, C);
}

double TriangleThreeVert::getC() const
{
    return distance(A, B);
}

double TriangleThreeVert::area() const
{
    return 0.5 * abs(A.x * (B.y - C.y) + B.x * (C.y - A.y) + C.x * (A.y - B.y));
}

void TriangleThreeVert::printInfo() const
{
    cout << "Трикутник за вершинами: " << "A(" << A.x << "; " << A.y << "), "
        << "B(" << B.x << "; " << B.y << "), "
        << "C(" << C.x << "; " << C.y << ")\n"
        << "Сторони: a = " << getA() << ", b = " << getB() << ", c = " << getC() << "\n";
}

RightTriangle::RightTriangle(double legA, double legB): TriangleThreeSides(legA, legB, hypot(legA, legB))
{
}

double RightTriangle::area() const
{
    return 0.5 * a * b;
}

double RightTriangle::getInradius() const
{
    return (a + b - c) / 2.0;
}

double RightTriangle::getCircumradius() const
{
    return c / 2.0;
}

void RightTriangle::printInfo() const
{
    cout << "Прямокутний трикутник: катети a = " << a << ", b = " << b << ", гіпотенуза c = " << c << "\n";
}
