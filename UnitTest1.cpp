#include "pch.h"
#include "CppUnitTest.h"
#include "../lab7.2.it.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab721
{
	TEST_CLASS(UnitTestLab721)
	{
	public:

		TEST_METHOD(TestMoveMaxToDiagonal)
		{
			const int n = 3;
			int** a = new int* [n];
			for (int i = 0; i < n; i++)
				a[i] = new int[n];

			// початкова матриця
			// максимальні елементи у рядках: [9, 8, 7]
			int data[3][3] = {
				{ 1, 9, 2 },
				{ 5, 8, 6 },
				{ 7, 3, 4 }
			};

			for (int i = 0; i < n; i++)
				for (int j = 0; j < n; j++)
					a[i][j] = data[i][j];

			MoveMaxToDiagonal(a, n);

			// перевіряємо, що максимальні елементи стали на діагоналі
			Assert::AreEqual(9, a[0][0]);
			Assert::AreEqual(8, a[1][1]);
			Assert::AreEqual(7, a[2][2]);

			for (int i = 0; i < n; i++)
				delete[] a[i];
			delete[] a;
		}
	};
}