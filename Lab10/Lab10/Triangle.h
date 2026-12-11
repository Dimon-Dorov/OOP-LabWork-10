#pragma once
#include <iostream>
struct Point2D {
	double x;
	double y;
	Point2D(double x = 0.0, double y = 0.0) : x(x), y(y) {}
};

struct ByMedianBases {};

class Triangle
{
public: 
	virtual ~Triangle() {}

	virtual double getA() const = 0;
	virtual double getB() const = 0;
	virtual double getC() const = 0;
	virtual void printInfo() const = 0;

	virtual double perimeter() const;
	virtual double area() const;

	double getMedian(int sideIndex) const;

	double getMidline(int sideIndex) const;

	virtual double getInradius() const;
	virtual double getCircumradius() const;
};

class TriangleThreeSides : public Triangle {
protected: 
	double a;
	double b;
	double c;

public:
	TriangleThreeSides(double sideA, double sideB, double sideC);
	double getA() const override { return a; }
	double getB() const override { return b; }
	double getC() const override { return c; }
	void printInfo() const override;
};

class TriangleThreeVert : public Triangle {
private:
	Point2D A;
	Point2D B;
	Point2D C;
	static double distance(const Point2D& p1, const Point2D& p2);

public:
	TriangleThreeVert(Point2D pA, Point2D pB, Point2D pC);
	TriangleThreeVert(Point2D mA, Point2D mB, Point2D mC, ByMedianBases);

	double getA() const override;
	double getB() const override;
	double getC() const override;
	double area() const override;
	void printInfo() const override;
};

class RightTriangle: public TriangleThreeSides {
public:
	RightTriangle(double legA, double legB);

	double area() const override;
	double getInradius() const override;
	double getCircumradius() const override;
	void printInfo() const override;
};