#include "pch.h"
#include "CppUnitTest.h"
#include "../../lab_2_4_1_oop/lab_2_4_1_oop.cpp"
#include "../Vector.h"
#include "../Vector.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestVectorNorm)
        {
            int arr[] = { 3, 4 };
            Vector v(arr, 2);
            double expected = 5.0; 
            double actual = v.norm();
            Assert::AreEqual(expected, actual);
        }
    };
}