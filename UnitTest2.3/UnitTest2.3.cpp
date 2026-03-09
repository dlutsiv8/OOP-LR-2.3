#include "pch.h"
#include "CppUnitTest.h"

#include "../OOP LR-2.3/Money.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestMoney
{
    TEST_CLASS(UnitTestMoney)
    {
    public:

        TEST_METHOD(TestMultiply)
        {
            // Створюємо об'єкт
            Money m1(100, 50);   // 100,50

            // Викликаємо множення на 2.0
            Money result = m1.Multiply(2.0);

            // Очікуваний результат: 201,00
            Assert::AreEqual((long)201, result.GetHryvnias());
            Assert::AreEqual((int)0, (int)result.GetKopecks());
        }
    };
}
