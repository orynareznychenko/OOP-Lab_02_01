#include "pch.h"
#include "CppUnitTest.h"
#include "../ООП_РІ-13_Резниченко_ЛР-2.1/Number.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
            // === 1. Test Constructors and Getters ===
            // Перевірка конструктора ініціалізації
            Number n1(5, 25);
            Assert::AreEqual(5, n1.getFirst(), L"First part should be 5");
            Assert::AreEqual(25u, n1.getSecond(), L"Second part should be 25");

            // === 2. Test Multiplication (Variant 18 specific task) ===
            // Перевірка множення: 2.15 * 3 = 6.45
            Number n2(2, 15);
            Number result1 = n2 * 3;
            Assert::AreEqual(6, result1.getFirst(), L"Integer part after multiplication should be 6");
            Assert::AreEqual(45u, result1.getSecond(), L"Fractional part after multiplication should be 45");

            // Перевірка множення з переходом через ціле: 1.80 * 2 = 3.60
            Number n3(1, 80);
            Number result2 = n3 * 2;
            Assert::AreEqual(3, result2.getFirst(), L"Integer part should carry over to 3");
            Assert::AreEqual(60u, result2.getSecond(), L"Fractional part should be 60");

            // === 3. Test Increment/Decrement operations ===
            // Перевірка префіксного інкременту (змінює цілу частину)
            Number n4(10, 50);
            ++n4;
            Assert::AreEqual(11, n4.getFirst(), L"Prefix increment should increase first by 1");
            Assert::AreEqual(50u, n4.getSecond(), L"Second should remain unchanged");

            // Перевірка постфіксного декременту (змінює дробову частину)
            n4--;
            Assert::AreEqual(11, n4.getFirst(), L"First should remain unchanged");
            Assert::AreEqual(49u, n4.getSecond(), L"Postfix decrement should decrease second by 1");
		}
	};
}
