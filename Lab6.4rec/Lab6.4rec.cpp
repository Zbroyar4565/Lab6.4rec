#include <iostream>
#include <Windows.h>
#include <cmath>
using namespace std;

void* CreateArrayRec(double* arr, int n, int i)
{
	if (i >= n)
	{
		return arr;
	}
	cout << "Введіть елемент " << i + 1 << ": ";
	cin >> arr[i];
	return CreateArrayRec(arr, n, i + 1);
}

void PrintArrayRec(double* arr, int n, int i)
{
	if (i >= n)
	{
		return;
	}
	cout << arr[i] << " ";
	return PrintArrayRec(arr, n, i + 1);
}

double ProductOfPositiveElementsRec(double* arr, int n, int i)
{
	double product = 1;
	if (i >= n)
	{
		return product;
	}
	if (arr[i] > 0)
	{
		product *= arr[i];
	}
	return product * ProductOfPositiveElementsRec(arr, n, i + 1);
}


int IndexOfMinElementRec(double* arr, int n, int i)
{
	if (i == n - 1)
	{
		return i;
	}

	int index = IndexOfMinElementRec(arr, n, i + 1);

	if (arr[i] < arr[index])
	{
		return i;
	}

	return index;
}


double SumoOfElemsBeforeMinElementRec(double* arr, int n, int i)
{
	int minIndex = IndexOfMinElementRec(arr, n, 0);
	double sum = 0;
	if (i >= minIndex)
	{
		return sum;
	}
	sum += arr[i];
	return sum + SumoOfElemsBeforeMinElementRec(arr, n, i + 1);
}

void SortByIndexRec(double* arr, int n, int i)
{
	if (i >= n)
	{
		return;
	}

	for (int j = i + 2; j < n; j += 2)
	{
		if (arr[i] > arr[j])
		{
			swap(arr[i], arr[j]);
		}
	}

	SortByIndexRec(arr, n, i + 2);
}

void SortOddAndEvenIndicesElements(double* arr, int n)
{
	SortByIndexRec(arr, n, 0); 
	SortByIndexRec(arr, n, 1); 
}




int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	int n;
	cout << "Введіть кількість елементів масиву: ";
	cin >> n;
	double* a = new double[n];
	CreateArrayRec(a, n, 0);
	cout << "Масив: " << endl;
	PrintArrayRec(a, n, 0);
	SortOddAndEvenIndicesElements(a, n);
	cout << "Масив після перестановки елементів з непарними та парними індексами: " << endl;
	PrintArrayRec(a, n, 0);
}

