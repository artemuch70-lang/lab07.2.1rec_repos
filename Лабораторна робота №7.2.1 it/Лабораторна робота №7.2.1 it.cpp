// Лабораторна робота №7.2.1 it.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

// Lab_7_2_1.cpp
// < прізвище, ім’я автора >
// Лабораторна робота № 7.2.1)
// Опрацювання багатовимірних масивів ітераційними способами.
// Варіант 0
#include <iostream>
#include <iomanip>
#include <ctime> 

using namespace std;

void Create(int** a, const int k, const int n, const int Low, const int High);
void Print(int** a, const int k, const int n);
void SearchMin(int** a, const int k, const int n, int& minEven);
int main()
{
	srand(time(0));
	int Low = 7;
	int High = 65;
	int k;
	cout << "k = "; cin >> k;
	int n;
	cout << "n = "; cin >> n;
	int** a = new int* [k];
	for (int i = 0; i < k; i++)
		a[i] = new int[n];
	Create(a, k, n, Low, High);
	Print(a, k, n);
	int min;
	SearchMin(a, k, n, min);
	
	for (int i = 0; i < k; i++)
		delete[] a[i];
	delete[] a;
	return 0;
}
void Create(int** a, const int k, const int n, const int Low, const int High)
{
	for (int i = 0; i < k; i++)
		for (int j = 0; j < n; j++)
			a[i][j] = Low + rand() % (High - Low + 1);
}
void Print(int** a, const int k, const int n)
{
	cout << endl;
	for (int i = 0; i < k; i++)
	{
		for (int j = 0; j < n; j++)
			cout << setw(4) << a[i][j];
		cout << endl;
	}
	cout << endl;
}
void SearchMin(int** a, const int k, const int n, int& min)
{
	for (int i = 0; i < k; i++) {
		min = a[i][0];
		for (int j = 1; j < n; j++) {
			if (min > a[i][j])
				min = a[i][j];
		}
		cout << "min" << i+1 << ":" << min << endl;
	}
	
}


// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
