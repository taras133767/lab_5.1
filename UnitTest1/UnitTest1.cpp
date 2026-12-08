#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_5.1/Source.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest51
{
    TEST_CLASS(UnitTest51)
    {
    public:

        TEST_METHOD(TestK_Zero)
        {
            // k(0, 0) = 0/(1 + 0) + 0/(1 + 0) = 0
            Assert::AreEqual(0.0, k(0, 0), 1e-12);
        }

        TEST_METHOD(TestK_1_0)
        {
            // k(1, 0) = 1/(1 + 0) + 0/(1 + 1) = 1
            Assert::AreEqual(1.0, k(1, 0), 1e-12);
        }

        TEST_METHOD(TestK_2_0)
        {
            // k(2, 0) = 2/(1 + 0) + 0/(1 + 4) = 2
            Assert::AreEqual(2.0, k(2, 0), 1e-12);
        }

        TEST_METHOD(TestK_1_HalfPi)
        {
            // k(1, pi/2) = 1/(1 + 1) + (pi/2)/(1 + 1) = 0.5 + pi/4
            const double pi = 3.14159265358979;
            Assert::AreEqual(0.5 + pi / 4, k(1, pi / 2), 1e-9);
        }
    };
}