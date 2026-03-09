#include "Money.h"

// Конструктори
Money::Money()
{
    // без параметрів
    hryvnias = 0;
    kopecks = 0;
}

Money::Money(long h, unsigned char k)
{
    // з параметрами
    Init(h, k);
}

Money::Money(const Money& m)
{
    // конструктор копіювання
    hryvnias = m.hryvnias;
    kopecks = m.kopecks;
}

// Методи доступу (get)
long Money::GetHryvnias() const
{
    return hryvnias;
}

unsigned char Money::GetKopecks() const
{
    return kopecks;
}

// Методи запису (set)
void Money::SetHryvnias(long h)
{
    if (h >= 0)
        hryvnias = h;
    else
        hryvnias = 0;
}

void Money::SetKopecks(unsigned char k)
{
    if (k < 100)
        kopecks = k;
    else
        kopecks = 0;
}

// Ініціалізація полів
void Money::Init(long h, unsigned char k)
{
    SetHryvnias(h);
    SetKopecks(k);
}

// Введення з клавіатури
void Money::Read()
{
    cout << "Гривні: ";
    cin >> hryvnias;
    cout << "Копійки: ";
    cin >> kopecks;

    // перевірка коректності
    if (hryvnias < 0) hryvnias = 0;
    if (kopecks >= 100) kopecks = 0;
}

// Вивід на екран
void Money::Display() const
{
    cout << hryvnias << "," << (int)kopecks << endl;
}

// Перетворення у рядок
string Money::toString() const
{
    string result = to_string(hryvnias) + ",";
    if (kopecks < 10)
        result += "0";
    result += to_string((int)kopecks);
    return result;
}

// Віднімання
Money Money::Subtract(const Money& m) const
{
    long total1 = hryvnias * 100 + kopecks;
    long total2 = m.hryvnias * 100 + m.kopecks;

    long result;
    if (total1 >= total2)
        result = total1 - total2;
    else
        result = 0;

    Money r;
    r.hryvnias = result / 100;
    r.kopecks = result % 100;
    return r;
}

// Множення
Money Money::Multiply(double factor) const
{
    long total = (long)((hryvnias * 100 + kopecks) * factor + 0.5);

    Money r;
    r.hryvnias = total / 100;
    r.kopecks = total % 100;
    return r;
}

// Порівняння
bool Money::IsGreater(const Money& m) const
{
    if (hryvnias > m.hryvnias)
        return true;
    if (hryvnias == m.hryvnias && kopecks > m.kopecks)
        return true;
    return false;
}

bool Money::IsLess(const Money& m) const
{
    if (hryvnias < m.hryvnias)
        return true;
    if (hryvnias == m.hryvnias && kopecks < m.kopecks)
        return true;
    return false;
}

bool Money::IsEqual(const Money& m) const
{
    if (hryvnias == m.hryvnias && kopecks == m.kopecks)
        return true;
    return false;
}

bool Money::IsNotEqual(const Money& m) const
{
    if (!IsEqual(m))
        return true;
    return false;
}

bool Money::IsGreaterOrEqual(const Money& m) const
{
    if (IsGreater(m) || IsEqual(m))
        return true;
    return false;
}

bool Money::IsLessOrEqual(const Money& m) const
{
    if (IsLess(m) || IsEqual(m))
        return true;
    return false;
}

// Присвоєння
Money& Money::operator = (const Money& m)
{
    hryvnias = m.hryvnias;
    kopecks = m.kopecks;
    return *this;
}

// Введення / виведення через потік
istream& operator >> (istream& in, Money& m)
{
    cout << "Hrivna: "; in >> m.hryvnias;
    cout << "Copecks: "; in >> m.kopecks;

    // перевірка коректності
    if (m.hryvnias < 0) m.hryvnias = 0;
    if (m.kopecks >= 100) m.kopecks = 0;

    return in;
}

ostream& operator << (ostream& out, const Money& m)
{
    if (m.kopecks < 10)
        out << m.hryvnias << ",0" << (int)m.kopecks;
    else
        out << m.hryvnias << "," << (int)m.kopecks;
    return out;
}

// Перетворення у рядок
Money::operator string() const
{
    return toString();
}

// Інкремент / декремент
Money& Money::operator ++()
{
    hryvnias++;
    return *this;
}

Money Money::operator ++(int)
{
    Money temp(*this);
    hryvnias++;
    return temp;
}

Money& Money::operator --()
{
    if (hryvnias > 0)
        hryvnias--;
    return *this;
}

Money Money::operator --(int)
{
    Money temp(*this);
    if (hryvnias > 0)
        hryvnias--;
    return temp;
}