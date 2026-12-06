#pragma once         
#include "Curve.h"  

// Похідний клас "Гіпербола" (рівняння: x^2 / a^2 - y^2 / b^2 = 1); відкрите успадкування від Curve
class Hyperbola : public Curve
{
public:
    // Конструктор ініціалізації (передає параметри a та b у конструктор базового класу)
    Hyperbola(double a = 1.0, double b = 1.0);

    // Перевизначений віртуальний деструктор (спрацьовує першим при delete через Curve*)
    virtual ~Hyperbola() override;

    // Перевизначення чистих віртуальних методів (знімає абстрактність з класу Hyperbola;
    // override перевіряє точний збіг сигнатури з базовим класом)
    virtual bool belongs(double x, double y) const override; // чи належить точка (x, y) гіперболі
    virtual void print() const override;                     // вивід рівняння гіперболи на екран
};