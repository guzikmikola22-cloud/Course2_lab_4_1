#include "Line.h"   
#include <cmath>    
#include <iostream> 

using namespace std;

// Конструктор: передає a і b у базовий клас Curve та налаштовує vptr на VMT класу Line
Line::Line(double a, double b) : Curve(a, b)
{}

// Деструктор класу Line (викликається першим при видаленні через вказівник Curve*)
Line::~Line()
{}

// Реалізація чистого віртуального методу перевірки належності точки (x, y) прямій y = a*x + b
bool Line::belongs(double x, double y) const
{
    const double EPS = 1e-9;                // похибка для коректного порівняння чисел типу double
    double rightSide = getA() * x + getB(); // обчислюємо праву частину рівняння через геттери
    return fabs(y - rightSide) < EPS;       // true, якщо різниця між y та a*x + b менша за похибку
}

// Реалізація чистого віртуального методу виведення рівняння прямої в консоль
void Line::print() const
{
    cout << "Пряма: y = " << getA() << "*x + (" << getB() << ")"; // вивід рівняння у форматі y = ax + b
}