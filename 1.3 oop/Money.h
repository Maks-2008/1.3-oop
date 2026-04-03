#pragma once
#include <string>
using namespace std;

class Money
{
private:
    long hryvnia;
    unsigned char kopecks;

public:
    // Конструктори
    Money();
    Money(long h, unsigned char k);

    // Методи доступу
    long GetHryvnia() const;
    unsigned char GetKopecks() const;

    void SetHryvnia(long h);
    void SetKopecks(unsigned char k);

    // Основні методи
    void Init(long h, unsigned char k);
    void Read();
    void Display() const;
    string toString() const;

    // Операції
    Money Add(const Money& other) const;
    Money Divide(const Money& other) const;
    Money DivideByDouble(double num) const;
};