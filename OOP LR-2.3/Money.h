#pragma once
#include <iostream>
#include <string>

using namespace std;

// Клас для роботи з грошовими сумами
class Money
{
private:
    long hryvnias;           // гривні
    unsigned char kopecks;   // копійки

public:
    // конструктори
    Money();
    Money(long, unsigned char);
    Money(const Money&);

    // методи доступу
    long GetHryvnias() const;
    unsigned char GetKopecks() const;
    void SetHryvnias(long);
    void SetKopecks(unsigned char);

    // ініціалізація полів
    void Init(long, unsigned char);

    // введення / виведення
    void Read();
    void Display() const;
    string toString() const;

    // операції
    Money Subtract(const Money&) const;
    Money Multiply(double) const;

    // 6 порівнянь
    bool IsGreater(const Money&) const;
    bool IsLess(const Money&) const;
    bool IsEqual(const Money&) const;
    bool IsNotEqual(const Money&) const;
    bool IsGreaterOrEqual(const Money&) const;
    bool IsLessOrEqual(const Money&) const;

    // перевантаження
    Money& operator = (const Money&);
    friend istream& operator >> (istream&, Money&);
    friend ostream& operator << (ostream&, const Money&);

    operator string() const;

    // інкремент / декремент
    Money& operator ++();    // префіксний
    Money operator ++(int);  // постфіксний
    Money& operator --();    // префіксний
    Money operator --(int);  // постфіксний
};