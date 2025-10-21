#include "pch.h"
#include "CppUnitTest.h"
#include "../gitpr5.2/gitpr5.2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(TestA)
		{
			double x = 2.0;
			double a = 2.0 / pow(x, 1);
			double result = A(x, 1, a);
			double expected = 2.0 / (3 * pow(x, 3));
			Assert::AreEqual(expected, result, 1e-9);
		}

		TEST_METHOD(TestS)
		{
			double x = 2.0;
			double eps = 0.0001;
			int n = 0;
			double s = 0;
			double result = S(x, eps, n, s);
			double expected = log((x + 1) / (x - 1));
			Assert::AreEqual(expected, result, 1e-3);
		}
	};
}
