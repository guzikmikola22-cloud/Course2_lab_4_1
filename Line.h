#pragma once         
#include "Curve.h" 

// Похідний клас "Пряма" (рівняння: y = a*x + b); відкрите успадкування від Curve
class Line : public Curve
{
public:
    // Конструктор ініціалізації (передає параметри a та b у конструктор базового класу)
    Line(double a = 1.0, double b = 0.0);

    // Перевизначений віртуальний деструктор (спрацьовує першим при delete через Curve*)
    virtual ~Line() override;

    // Перевизначення чистих віртуальних методів (знімає абстрактність з класу Line;
    // override перевіряє точний збіг сигнатури з базовим класом)
    virtual bool belongs(double x, double y) const override; // чи належить точка (x, y) прямій
    virtual void print() const override;                     // вивід рівняння прямої на екран
};