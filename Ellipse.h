#pragma once         
#include "Curve.h"  

// Похідний клас "Еліпс" (рівняння: x^2 / a^2 + y^2 / b^2 = 1); відкрите успадкування від Curve
class Ellipse : public Curve
{
public:
    // Конструктор ініціалізації (передає півосі a та b у конструктор базового класу)
    Ellipse(double a = 1.0, double b = 1.0);

    // Перевизначений віртуальний деструктор (спрацьовує першим при delete через Curve*)
    virtual ~Ellipse() override;

    // Перевизначення чистих віртуальних методів (знімає абстрактність з класу Ellipse;
    // override перевіряє точний збіг сигнатури з базовим класом)
    virtual bool belongs(double x, double y) const override; // чи належить точка (x, y) еліпсу
    virtual void print() const override;                     // вивід рівняння еліпса на екран
};