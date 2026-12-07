// Лабораторна робота № 6.3
#include <iostream>
#include <iomanip>
#include <ctime>

using namespace std;

void Create(int* a, const int size, const int Low, const int High, int i);
void Print(int* a, const int size, int i);
int SumPositive(int* a, const int size, int i);

template <typename T>
void Create(T* a, const int size, const T Low, const T High, int i);

template <typename T>
void Print(T* a, const int size, int i);

template <typename T>
T SumPositive(T* a, const int size, int i);

int main()
{
	srand((unsigned)time(NULL));
	const int n = 10;

	int a[n];
	int Low = -10;
	int High = 10;

	Create(a, n, Low, High, 0);
	cout << "Array a (int):" << endl;
	Print(a, n, 0);

	int s1 = SumPositive(a, n, 0);
	cout << "SumPositive(a, n, 0) = " << s1 << endl;

	int s2 = SumPositive<int>(a, n, 0);
	cout << "SumPositive<int>(a, n, 0) = " << s2 << endl << endl;

	double b[n];
	Create<double>(b, n, -10.0, 10.0, 0);
	cout << "Array b (double):" << endl;
	Print<double>(b, n, 0);

	double s3 = SumPositive<double>(b, n, 0);
	cout << "SumPositive<double>(b, n, 0) = " << s3 << endl;

	return 0;
}

void Create(int* a, const int size, const int Low, const int High, int i)
{
	a[i] = Low + rand() % (High - Low + 1);
	if (i < size - 1)
		Create(a, size, Low, High, i + 1);
}

void Print(int* a, const int size, int i)
{
	cout << setw(5) << a[i];
	if (i < size - 1)
		Print(a, size, i + 1);
	else
		cout << endl;
}

int SumPositive(int* a, const int size, int i)
{
	if (i < size)
	{
		if (a[i] > 0)
			return a[i] + SumPositive(a, size, i + 1);
		else
			return SumPositive(a, size, i + 1);
	}
	else
		return 0;
}

template <typename T>
void Create(T* a, const int size, const T Low, const T High, int i)
{
	a[i] = Low + (High - Low) * rand() / (T)RAND_MAX;
	if (i < size - 1)
		Create<T>(a, size, Low, High, i + 1);
}

template <typename T>
void Print(T* a, const int size, int i)
{
	if (i == 0)
		cout << fixed << setprecision(1);
	cout << setw(6) << a[i];
	if (i < size - 1)
		Print<T>(a, size, i + 1);
	else
		cout << endl;
}

template <typename T>
T SumPositive(T* a, const int size, int i)
{
	if (i < size)
	{
		if (a[i] > 0)
			return a[i] + SumPositive<T>(a, size, i + 1);
		else
			return SumPositive<T>(a, size, i + 1);
	}
	else
		return T();
}