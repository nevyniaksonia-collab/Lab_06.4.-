#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_06.4.рек/Lab_06.4.рек.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest14
{
	TEST_CLASS(UnitTest14)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			double arr[] = { -2, 3, -1, 4 };
			double result = sumNeg(arr, 4);
			Assert::AreEqual(-3.0, result, 0.001);
		}
        TEST_METHOD(TestMethod2)
        {
			double arr[] = { 1, 5, 2, 3, 4 };
			int minIdx = findMinIdx(arr, 5);
			int maxIdx = findMaxIdx(arr, 5);
			int start = min(minIdx, maxIdx) + 1;
			int end = max(minIdx, maxIdx) - 1;
			double result = productRange(arr, start, end);
			Assert::AreEqual(1.0, result, 0.001);
        }
		TEST_METHOD(TestMethod3)
		{
			double arr[] = { 5, 2, 3, 4, 1 };
			double expected[] = { 5, 2, 3, 4, 1 };
			sortEven(arr, 5);
			Assert::AreEqual(expected[0], arr[0], 0.001);
			Assert::AreEqual(expected[1], arr[1], 0.001);
			Assert::AreEqual(expected[2], arr[2], 0.001);
			Assert::AreEqual(expected[3], arr[3], 0.001);
			Assert::AreEqual(expected[4], arr[4], 0.001);
		}
       
	};
}


			
		
			
	