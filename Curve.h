#pragma once 
#include <iostream>

// Абстрактний базовий клас "Крива" (містить чисті віртуальні методи = 0)
class Curve
{
private:
    // Спільні параметри рівняння для всіх похідних кривих
    double a; // перший параметр кривої
    double b; // другий параметр кривої

public:
    // Конструктор ініціалізації (не віртуальний, ініціалізує вказівник vptr)
    Curve(double a = 1.0, double b = 1.0);

    // Віртуальний деструктор (для коректного звільнення пам'яті через Curve*)
    virtual ~Curve();

    // Звичайні методи доступу (раннє зв'язування)
    double getA() const; // отримати значення a
    double getB() const; // отримати значення b
    void setA(double a); // змінити значення a
    void setB(double b); // змінити значення b

    // Чисті віртуальні методи (пізнє зв'язування через таблицю VMT)
    virtual bool belongs(double x, double y) const = 0; // чи належить точка (x, y)
    virtual void print() const = 0;                     // вивід рівняння кривої
};