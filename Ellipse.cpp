#include "Ellipse.h" 
#include <cmath>    
#include <iostream>  

using namespace std;

// Конструктор: передає півосі a і b у базовий клас Curve та налаштовує vptr на VMT класу Ellipse
Ellipse::Ellipse(double a, double b) : Curve(a, b)
{}

// Деструктор класу Ellipse (викликається першим при видаленні через вказівник Curve*)
Ellipse::~Ellipse()
{}

// Реалізація чистого віртуального методу перевірки належності точки (x, y) еліпсу x^2/a^2 + y^2/b^2 = 1
bool Ellipse::belongs(double x, double y) const
{
    const double EPS = 1e-9; // похибка для коректного порівняння дійсних чисел типу double
    double a = getA();       // отримуємо першу піввісь a через геттер базового класу
    double b = getB();       // отримуємо другу піввісь b через геттер базового класу

    // Захист від ділення на нуль, якщо півосі задані некоректно (дорівнюють 0)
    if (fabs(a) < EPS || fabs(b) < EPS)
        return false; // точка не може належати виродженому еліпсу

    double leftSide = (x * x) / (a * a) + (y * y) / (b * b); // обчислюємо ліву частину рівняння еліпса
    return fabs(leftSide - 1.0) < EPS;                       // true, якщо значення виразу дорівнює 1 з урахуванням EPS
}

// Реалізація чистого віртуального методу виведення рівняння еліпса в консоль
void Ellipse::print() const
{
    cout << "Еліпс: x^2 / " << getA() << "^2 + y^2 / " << getB() << "^2 = 1"; // вивід рівняння еліпса
}