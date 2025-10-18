#include "pch.h"
#include "CppUnitTest.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

int depth = 0;

int Ackerman(int m, int n)
{
	depth++;

	if (m == 0)
	{
		return n + 1;
	}
	else
	{
		if (m > 0 && n == 0)
		{
			return Ackerman(m - 1, 1);
		}
		else
		{
			if (m > 0 && n > 0)
			{
				return Ackerman(m - 1, Ackerman(m, n - 1));
			}
		}
	}
}

namespace UnitTest055
{
	TEST_CLASS(UnitTest055)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			// Скидаємо лічильник глибини перед тестом
			depth = 0;
			int result = Ackerman(0, 0);
			Assert::AreEqual(1, result);  // A(0,0) = 1

			depth = 0;
			result = Ackerman(1, 1);
			Assert::AreEqual(3, result);  // A(1,1) = 3

			depth = 0;
			result = Ackerman(2, 2);
			Assert::AreEqual(7, result);  // A(2,2) = 7

			// Глибина рекурсії для A(2,2)
			Assert::IsTrue(depth > 0); // перевірка, що рекурсія спрацювала
		}
	};
}
