#include "pch.h"
#include "CppUnitTest.h"
#include "../lab5.3/lab5.3.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest53
{
	TEST_CLASS(UnitTest53)
	{
	public:

        const double Tolerance = 1e-5;
		
		TEST_METHOD(TestMethod1)
		{
            double x2 = 0.0;
            double expected2 = 0.5;
            double actual2 = p(x2);

            Assert::IsTrue(std::abs(actual2 - expected2) < Tolerance,
                L"TestMethod1 Failed: p(x) is incorrect for |x| < 1 (series check).");
		}
	};
}
