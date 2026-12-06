#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab6.4rec/Lab6.4rec.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace Lab64recTest
{
	TEST_CLASS(Lab64recTest)
	{
	public:

		TEST_METHOD(ProductOfPositiveElementsRecTest)
		{
			double* arr = new double[4] { 1.0, -2.0, 3.0, 4.0 };
			double expectedProduct = 12.0;
			double actualProduct = ProductOfPositiveElementsRec(arr, 4, 0);
			Assert::AreEqual(expectedProduct, actualProduct);
			delete[] arr;
		}

		TEST_METHOD(IndexOfMinElementRecTest)
		{
			double* arr = new double[4] { 1.0, -2.0, 3.0, 4.0 };
			int expectedIndex = 1;
			int actualIndex = IndexOfMinElementRec(arr, 4, 0);
			Assert::AreEqual(expectedIndex, actualIndex);
			delete[] arr;
		}

		TEST_METHOD(SumoOfElemsBeforeMinElementRecTest)
		{
			double* arr = new double[4] { 1.0, -2.0, 3.0, 4.0 };
			double expectedSum = 1;
			double actualSum = SumoOfElemsBeforeMinElementRec(arr, 4, 0);
			Assert::AreEqual(expectedSum, actualSum);
			delete[] arr;
		}

		TEST_METHOD(SortOddAndEvenIndicesElementsTest)
		{
			double* arr = new double[10] {9.0, 8.0, 7.0, 6.0, 5.0, 4.0, 3.0, 2.0, 1.0, 0.0 };
			double* expectedArr = new double[10] { 1.0, 0.0, 3.0, 2.0, 5.0, 4.0, 7.0, 6.0, 9.0, 8.0};
			SortOddAndEvenIndicesElements(arr, 10);
			for (int i = 0; i < 10; i++)
			{
				Assert::AreEqual(expectedArr[i], arr[i]);
			}
			delete[] arr;
			delete[] expectedArr;
		}
	};
};
