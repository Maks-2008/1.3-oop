#include <iostream>
#include "Money.h"
using namespace std;

int main()
{
    // Різні способи створення
    Money m1;              // за замовчуванням
    Money m2(10, 50);      // через конструктор

    // Ввід
    cout << "Enter money 1:\n";
    m1.Read();

    cout << "Money 1: ";
    m1.Display();

    cout << "Money 2: ";
    m2.Display();

    // Додавання
    Money sum = m1.Add(m2);
    cout << "Sum: ";
    sum.Display();

    // Ділення сум
    Money div = m1.Divide(m2);
    cout << "Division (m1 / m2): ";
    div.Display();

    // Ділення на число
    Money div2 = m1.DivideByDouble(2.5);
    cout << "Division by number: ";
    div2.Display();

    // Масив об'єктів
    Money arr[2];
    cout << "\nEnter array:\n";
    for (int i = 0; i < 2; i++)
        arr[i].Read();

    cout << "Array:\n";
    for (int i = 0; i < 2; i++)
        arr[i].Display();

    return 0;
}