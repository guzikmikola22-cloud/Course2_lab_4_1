#include <iostream>    
#include <typeinfo>  
#define NOGDI          
#include <windows.h>   
#include "Curve.h"     
#include "Line.h"      
#include "Ellipse.h"   
#include "Hyperbola.h" 
using namespace std;

int main()
{
    // Налаштування кодування UTF-8 у консолі (відповідає кодуванню файлів у Visual Studio)
    SetConsoleCP(CP_UTF8);      
    SetConsoleOutputCP(CP_UTF8); 

    const int SIZE = 3; // кількість поліморфних об'єктів у масиві

    // Масив вказівників на абстрактний базовий клас (поліморфні об'єкти — динамічні змінні)
    Curve* curves[SIZE];
    curves[0] = new Line(2.0, 1.0);      // пряма: y = 2x + 1 (vptr вказує на VMT класу Line)
    curves[1] = new Ellipse(3.0, 2.0);   // еліпс: x^2/9 + y^2/4 = 1 (vptr -> VMT Ellipse)
    curves[2] = new Hyperbola(3.0, 4.0); // гіпербола: x^2/9 - y^2/16 = 1 (vptr -> VMT Hyperbola)

    double x, y; // координати точки для перевірки
    cout << "Введіть координати точки (x y): ";
    cin >> x >> y;
    cout << "\n--- Результати перевірки належності точки (" << x << ", " << y << ") ---\n\n";

    for (int i = 0; i < SIZE; i++)
    {
        // Визначення справжнього типу об'єкта під час виконання за допомогою RTTI
        // Розіменування (*curves[i]) потрібне, щоб отримати реальний тип об'єкта, а не тип вказівника Curve*
        cout << "Об'єкт [" << i << "] | Справжній тип (RTTI): "
            << typeid(*curves[i]).name() << endl;

        // Пізнє зв'язування: виклик print() через VMT відповідного похідного класу
        curves[i]->print();
        cout << endl;

        // Пізнє зв'язування: поліморфна перевірка належності точки (x, y)
        if (curves[i]->belongs(x, y))
            cout << "Результат: Точка (" << x << ", " << y << ") НАЛЕЖИТЬ кривій.\n";
        else
            cout << "Результат: Точка (" << x << ", " << y << ") НЕ належить кривій.\n";

        cout << "-------------------------------------------------------------\n";
    }

    // Звільнення динамічної пам'яті: завдяки virtual ~Curve() спочатку викликається
    // деструктор похідного класу, а потім базового (запобігає витоку пам'яті)
    for (int i = 0; i < SIZE; i++)
    {
        delete curves[i];
    }

    return 0;
}