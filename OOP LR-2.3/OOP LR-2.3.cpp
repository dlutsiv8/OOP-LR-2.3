#include "Money.h"

// клас для pack
#pragma pack(push,1)
class PackedMoney
{
public:
    long hryvnias;
    unsigned char kopecks;
};
#pragma pack(pop)

int main()
{
    Money m1;
    cout << "Enter first amount:" << endl;
    cin >> m1;
    cout << "m1 = " << m1 << endl;

    Money m2(150, 75);
    cout << "m2 = " << m2 << endl;

    Money m3(m2);
    cout << "m3 (copy of m2) = " << m3 << endl;

    Money diff = m2.Subtract(m1);
    cout << "Difference: " << diff << endl;

    Money mult = m2.Multiply(1.5);
    cout << "Multiplication by 1.5: " << mult << endl;

    // демонстрація порівнянь
    if (m2.IsGreater(m1)) cout << "m2 > m1" << endl;
    if (m2.IsLess(m1)) cout << "m2 < m1" << endl;
    if (m2.IsEqual(m3)) cout << "m2 == m3" << endl;
    if (m2.IsNotEqual(m1)) cout << "m2 != m1" << endl;
    if (m2.IsGreaterOrEqual(m3)) cout << "m2 >= m3" << endl;
    if (m1.IsLessOrEqual(m2)) cout << "m1 <= m2" << endl;

    // демонстрація інкременту / декременту
    ++m2; cout << "After ++m2: " << m2 << endl;
    m2++; cout << "After m2++: " << m2 << endl;
    --m2; cout << "After --m2: " << m2 << endl;
    m2--; cout << "After m2--: " << m2 << endl;

    // масив об'єктів
    Money arr[2];
    arr[0] = Money(10, 50);
    arr[1] = Money(20, 25);

    cout << "Array of objects:" << endl;
    for (int i = 0; i < 2; i++)
        cout << arr[i] << endl;

    // розмір класу
    cout << "Size of Money: " << sizeof(Money) << endl;
    cout << "Size with #pragma pack(1): " << sizeof(PackedMoney) << endl;

    return 0;
}