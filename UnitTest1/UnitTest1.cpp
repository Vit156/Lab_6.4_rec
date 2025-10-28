#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_6.4.cpp" 

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace Lab64RecursiveTests 
{
    TEST_CLASS(Lab64Variant13Tests) 
    {
    public:
        TEST_METHOD(TestCountInRangeRec) 
        {
            double a[] = { -5.2, 1.0, 3.5, 8.0, -2.1, 10.5 };
            int size = sizeof(a) / sizeof(a[0]);
            double A = 0.0;
            double B = 9.0;
            int expectedCount = 3; 

            int actualCount = CountInRange(a, size, A, B, 0);
            Assert::AreEqual(expectedCount, actualCount, L"Рекурсивний тест: CountInRange");
        }
    };
}