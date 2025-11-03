#include "pch.h"
#include "CppUnitTest.h"
#include "../Лабораторна робота №7.2.1 it.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		// Тестуємо, що всі елементи у межах [Low, High]
		TEST_METHOD(TestCreateRange)
		{
			const int k = 3;
			const int n = 4;
			int Low = 7;
			int High = 65;
			int** a = new int* [k];
			for (int i = 0; i < k; i++)
				a[i] = new int[n];

			srand(1); // Фіксуємо генератор для повторюваності
			Create(a, k, n, Low, High);

			for (int i = 0; i < k; i++)
				for (int j = 0; j < n; j++)
					Assert::IsTrue(a[i][j] >= Low && a[i][j] <= High,
						L"Element out of range");

			for (int i = 0; i < k; i++)
				delete[] a[i];
			delete[] a;
		}

		// Тестуємо правильність знаходження мінімуму в кожному рядку
		TEST_METHOD(TestSearchMin)
		{
			const int k = 3;
			const int n = 4;
			int** a = new int* [k];
			for (int i = 0; i < k; i++)
				a[i] = new int[n];

			// Відомі значення
			int data[k][n] = {
				{ 10, 5, 7, 20 },
				{ 9, 3, 6, 11 },
				{ 2, 4, 8, 6 }
			};

			for (int i = 0; i < k; i++)
				for (int j = 0; j < n; j++)
					a[i][j] = data[i][j];

			int minVal = 0;

			// Очікувані мінімуми
			int expectedMins[k] = { 5, 3, 2 };

			for (int i = 0; i < k; i++)
			{
				SearchMin(a + i, 1, n, minVal); // передаємо один рядок
				Assert::AreEqual(expectedMins[i], minVal);
			}

			for (int i = 0; i < k; i++)
				delete[] a[i];
			delete[] a;
		}

		// Тестуємо мінімальний елемент у рядку з однаковими числами
		TEST_METHOD(TestSearchMinSameValues)
		{
			const int k = 1;
			const int n = 5;
			int** a = new int* [k];
			for (int i = 0; i < k; i++)
				a[i] = new int[n];

			for (int j = 0; j < n; j++)
				a[0][j] = 42;

			int minVal = 0;
			SearchMin(a, k, n, minVal);
			Assert::AreEqual(42, minVal);

			for (int i = 0; i < k; i++)
				delete[] a[i];
			delete[] a;
		}
	};
}
