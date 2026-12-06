#include "Hyperbola.h" 
#include <cmath>      
#include <iostream>    

using namespace std;

// Конструктор: передає параметри a і b у базовий клас Curve та налаштовує vptr на VMT класу Hyperbola
Hyperbola::Hyperbola(double a, double b) : Curve(a, b)
{}

// Деструктор класу Hyperbola (викликається першим при видаленні через вказівник Curve*)
Hyperbola::~Hyperbola()
{}

// Реалізація чистого віртуального методу перевірки належності точки (x, y) гіперболі x^2/a^2 - y^2/b^2 = 1
bool Hyperbola::belongs(double x, double y) const
{
    const double EPS = 1e-9; // похибка для коректного порівняння дійсних чисел типу double
    double a = getA();       // отримуємо параметр a через геттер базового класу
    double b = getB();       // отримуємо параметр b через геттер базового класу

    // Захист від ділення на нуль, якщо параметри задані некоректно (дорівнюють 0)
    if (fabs(a) < EPS || fabs(b) < EPS)
        return false; // точка не може належати виродженій гіперболі

    double leftSide = (x * x) / (a * a) - (y * y) / (b * b); // обчислюємо ліву частину рівняння гіперболи
    return fabs(leftSide - 1.0) < EPS;                       // true, якщо значення виразу дорівнює 1 з урахуванням EPS
}

// Реалізація чистого віртуального методу виведення рівняння гіперболи в консоль
void Hyperbola::print() const
{
    cout << "Гіпербола: x^2 / " << getA() << "^2 - y^2 / " << getB() << "^2 = 1"; // вивід рівняння гіперболи
}