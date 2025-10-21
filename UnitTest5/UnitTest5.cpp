#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_5.5/lab_05_5.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest5
{
	TEST_CLASS(UnitTest5)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			int n = 17, k = 9;
			long long expected = 24310;
			long long actual = C(n, k);

			Assert::AreEqual(expected, actual, L"C(17,9) повинно бути 24310");
			Assert::IsTrue(maxDepth <= n, L"Глибина рекурсії занадто велика");
		}
	};
}
