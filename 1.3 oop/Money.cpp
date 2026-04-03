#include "Money.h"
#include <iostream>
using namespace std;

// Конструктори
Money::Money() : hryvnia(0), kopecks(0) {}

Money::Money(long h, unsigned char k)
{
    Init(h, k);
}

// Get
long Money::GetHryvnia() const { return hryvnia; }
unsigned char Money::GetKopecks() const { return kopecks; }

// Set (з перевіркою!)
void Money::SetHryvnia(long h)
{
    hryvnia = h;
}

void Money::SetKopecks(unsigned char k)
{
    if (k < 100)
        kopecks = k;
    else
        kopecks = 0;
}

// Init
void Money::Init(long h, unsigned char k)
{
    SetHryvnia(h);
    SetKopecks(k);
}

// Read
void Money::Read()
{
    long h;
    int k;

    cout << "Hryvnia: ";
    cin >> h;
    cout << "Kopecks: ";
    cin >> k;

    Init(h, k);
}

// Display
void Money::Display() const
{
    cout << toString() << endl;
}

// toString
string Money::toString() const
{
    string k = (kopecks < 10 ? "0" : "") + to_string(kopecks);
    return to_string(hryvnia) + "," + k;
}

// ? Додавання
Money Money::Add(const Money& other) const
{
    Money result;
    int totalK = kopecks + other.kopecks;
    result.hryvnia = hryvnia + other.hryvnia + totalK / 100;
    result.kopecks = totalK % 100;
    return result;
}

// ? Ділення на суму
Money Money::Divide(const Money& other) const
{
    double a = hryvnia + kopecks / 100.0;
    double b = other.hryvnia + other.kopecks / 100.0;

    double res = a / b;

    long h = (long)res;
    unsigned char k = (res - h) * 100;

    return Money(h, k);
}

// ? Ділення на число
Money Money::DivideByDouble(double num) const
{
    double a = hryvnia + kopecks / 100.0;
    double res = a / num;

    long h = (long)res;
    unsigned char k = (res - h) * 100;

    return Money(h, k);
}