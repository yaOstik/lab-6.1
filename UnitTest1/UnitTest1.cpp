#include "pch.h"
#include "CppUnitTest.h"
#include <cstdlib>
#include <ctime>

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

// --- Копія функцій з твого основного коду ---
const int MIN_VAL = -20;
const int MAX_VAL = 34;

bool checkCriterion(int number) {
    return number < 0 && number % 2 == 0;
}

void fillArray(int arr[], int size) {
    for (int i = 0; i < size; ++i) {
        arr[i] = rand() % (MAX_VAL - MIN_VAL + 1) + MIN_VAL;
    }
}

// --- Тести ---
namespace UnitTestArray
{
    TEST_CLASS(CheckCriterionTests)
    {
    public:

        TEST_METHOD(NegativeEven_ReturnsTrue)
        {
            Assert::IsTrue(checkCriterion(-2));
            Assert::IsTrue(checkCriterion(-20));
        }

        TEST_METHOD(NegativeOdd_ReturnsFalse)
        {
            Assert::IsFalse(checkCriterion(-3));
            Assert::IsFalse(checkCriterion(-15));
        }

        TEST_METHOD(PositiveNumbers_ReturnFalse)
        {
            Assert::IsFalse(checkCriterion(2));
            Assert::IsFalse(checkCriterion(5));
            Assert::IsFalse(checkCriterion(0)); // 0 не від’ємне
        }
    };

    TEST_CLASS(FillArrayTests)
    {
    public:

        TEST_METHOD(ValuesWithinRange)
        {
            srand(static_cast<unsigned int>(time(0)));
            const int SIZE = 100;
            int arr[SIZE];
            fillArray(arr, SIZE);

            for (int i = 0; i < SIZE; ++i)
            {
                Assert::IsTrue(arr[i] >= MIN_VAL && arr[i] <= MAX_VAL,
                    L"Елемент виходить за межі діапазону");
            }
        }

        TEST_METHOD(GeneratedValuesNotAllSame)
        {
            srand(static_cast<unsigned int>(time(0)));
            const int SIZE = 20;
            int arr[SIZE];
            fillArray(arr, SIZE);

            bool allSame = true;
            for (int i = 1; i < SIZE; ++i)
            {
                if (arr[i] != arr[0])
                {
                    allSame = false;
                    break;
                }
            }

            Assert::IsFalse(allSame, L"Усі значення однакові — випадковість не працює");
        }
    };
}
