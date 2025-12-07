#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_9.2.1/Lab_9.2.1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

namespace UnitTestLab921
{
	TEST_CLASS(UnitTestLab921)
	{
	public:
		
        TEST_METHOD(Test)
        {
            int a = 10;
            int b = 20;

            int sq1 = a * a;
            int sq2 = (b + 8) * (b + 8);

            int maximum = (sq1 > sq2) ? sq1 : sq2;

            Assert::AreEqual(100, sq1);
            Assert::AreEqual(784, sq2);
            Assert::AreEqual(784, maximum);
        }
	};
}