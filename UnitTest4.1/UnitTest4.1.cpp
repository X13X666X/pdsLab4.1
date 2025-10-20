#include "pch.h"
#include "CppUnitTest.h"
#include "../lab4.1/FileName.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest41
{
    TEST_CLASS(UnitTest41)
    {
    public:
        TEST_METHOD(TestNextPermutation_Simple)
        {
            int a[] = { 1, 2, 3 };
            bool result = nextPermutation(a, 3);

            int expected[] = { 1, 3, 2 };

            Assert::IsTrue(result);
            for (int i = 0; i < 3; ++i)
                Assert::AreEqual(expected[i], a[i]);
        }

        TEST_METHOD(TestNextPermutation_Last)
        {
            int a[] = { 3, 2, 1 };
            bool result = nextPermutation(a, 3);
            Assert::IsFalse(result);
        }

        TEST_METHOD(TestNextPermutation_MultipleSteps)
        {
            int a[] = { 1, 2, 3, 4 };
            int expected1[] = { 1, 2, 4, 3 };
            int expected2[] = { 1, 3, 2, 4 };

            bool r1 = nextPermutation(a, 4);
            Assert::IsTrue(r1);
            for (int i = 0; i < 4; ++i)
                Assert::AreEqual(expected1[i], a[i]);

            bool r2 = nextPermutation(a, 4);
            Assert::IsTrue(r2);
            for (int i = 0; i < 4; ++i)
                Assert::AreEqual(expected2[i], a[i]);
        }

    };
}
