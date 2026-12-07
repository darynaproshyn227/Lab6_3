#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab6_3/Lab6_3.cpp" 
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest63Rec
{
    TEST_CLASS(UnitTest63Rec)
    {
    public:
        TEST_METHOD(TestSumPositiveIntRec)
        {
            const int n = 5;
            int a[n] = { -5, 4, 0, -2, 6 };
            int result = SumPositive(a, n, 0);
            Assert::AreEqual(10, result);
        }

        TEST_METHOD(TestSumPositiveTemplateDoubleRec)
        {
            const int n = 4;
            double b[n] = { -1.5, 2.5, 3.0, -4.0 };
            double result = SumPositive<double>(b, n, 0);
            Assert::AreEqual(5.5, result, 0.0001);
        }
    };
}