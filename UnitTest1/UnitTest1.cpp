#include "pch.h"
#include "CppUnitTest.h"
#include <string>

#include "../Array.h"
#include "../Money.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

namespace Lab35Tests
{
    TEST_CLASS(ArrayProtectionTests)
    {
    public:
        TEST_METHOD(Test_RangeCheck_Throws_Exception)
        {
            Money m;
            Assert::ExpectException<out_of_range>([]() {
                Money testWallet;
                int count = testWallet[15].count;
                }, L"Захист rangeCheck не спрацював!");
        }

        TEST_METHOD(Test_Negative_Count_Throws_Exception)
        {
            Assert::ExpectException<invalid_argument>([]() {
                MoneyItem item(N100, -5);
                }, L"Структура дозволила записати від'ємну кількість купюр!");
        }
    };

    TEST_CLASS(MoneyLogicTests)
    {
    public:
        TEST_METHOD(Test_TotalSum_Calculation)
        {
            int initCounts[10] = { 0, 0, 3, 0, 0, 2, 0, 0, 0, 1 };
            Money m(initCounts);
            Assert::AreEqual(1115.0, m.TotalSum());
        }

        TEST_METHOD(Test_Index_Operator_Read_Write)
        {
            Money m;
            m[0].count = 10;

            Assert::AreEqual(10, m.getElement(0).count, L"Оператор [] не зберіг дані в масив");
            Assert::AreEqual(10.0, m.TotalSum());
        }
    };
}