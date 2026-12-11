#include <iostream>
#include <Windows.h>
#include "Triangle.h"
using namespace std;

// Лабораторна робота №10, Поліморфізм С++, виконав Доровских Д.О.
// Реалізувати мовою С++ наступну ієрахію класів
// 1. Визначте абстрактний клас трикутників і дві його реалізації:
// за трьома вершинами і за трьома сторонами. 
// 2. Доповніть клас трикутників конструктором за основами його трьох медіан.
// Реалізуйте метод обчислення довільної медіани трикутника.
// 3. За довільною стороною трикутника знайдіть паралельну їй середню лінію.
// 4. Визначте ієрархію трикутник-прямокутний трикутник. 
// Реалізуйте функції обчислення довжин радіусів вписаного і описаного кіл.

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	cout << "Лабораторна робота 10: Поліморфізм С++\n";
	const int COUNT = 4;
	Triangle* shapes[COUNT];
	shapes[0] = new TriangleThreeSides(5.0, 6.0, 7.0);
	shapes[1] = new TriangleThreeVert(Point2D(0, 0), Point2D(4, 0), Point2D(0, 3));
	shapes[2] = new TriangleThreeVert(Point2D(2, 3), Point2D(0, 3), Point2D(2, 0), ByMedianBases{});
	shapes[3] = new RightTriangle(3.0, 4.0);
	int sideChoice = 1;
	cout << "Введіть номер сторони (1 це a, 2 це b, 3 це c) для обчислення медіани та середньої лінії: ";
	cin >> sideChoice;
	cout << "\n";
	for (int i = 0; i < COUNT; ++i) {
		cout << "\nОб'єкт " << i + 1 << "\n";
		shapes[i]->printInfo();
		cout << "Медіана до сторони " << sideChoice << ":        " << shapes[i]->getMedian(sideChoice) << "\n";
		cout << "Середня лінія (парал. " << sideChoice << "): " << shapes[i]->getMidline(sideChoice) << "\n";
		cout << "Радіус вписаного кола: " << shapes[i]->getInradius() << "\n";
		cout << "Радіус описаного кола: " << shapes[i]->getCircumradius() << "\n";
	}
	for (int i = 0; i < COUNT; ++i) {
		delete shapes[i];
	}

	return 0;
}