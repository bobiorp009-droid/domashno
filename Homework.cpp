#include <iostream>
using namespace std;

//5 zadacha
int findLast(double* a, int n)
{
	int last = 1;

	// Първи елемент
	if (a[0] == a[1])
	{
		last = 0;
	}

	// Вътрешни елементи
	for (int i = 1; i < n - 1; i++)
	{
		if (a[i] == (a[i - 1] + a[i + 1]) / 2)
		{
			last = i;
		}
	}

	// Последен елемент
	if (a[n - 1] == a[n - 2])
	{
		last = n - 1;
	}

	return last;
}




//6 zadacha
bool deleteElement(int a[], int* n, int x)
{
	bool found = false;
	for (int i = 0;i < *n;i++)
	{
		if (a[i] == x)
		{
			found = true;
			for (int j = i;j < *n - 1;j++)
			{
				a[j] = a[j + 1];
			}
			(*n)--;
			i--;  // намаляваме индекса за да проверим новия елемент на тази позиция
		}
	}
	return found;
}




//7 zadacha

void matrix(int** a, int n, int m)
{

	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < m; j++)
		{
			cout << a[i][j] << " ";
		}
		cout << endl;
	}
}

int* sumByRow(int** a, int n, int m)  // функцията връща указател към масива заради динамичното заделяне на памет
{
	int* sums = new int[n];  // динамично заделяме памет за масива sums 
	for (int i = 0; i < n; i++)
	{
		sums[i] = 0;
		for (int j = 0; j < m; j++)
		{
			sums[i] += a[i][j];
		}
	}
	return sums;
}

int* sumByColumn(int** a, int n, int m)  // функцията връща указател към масива
{
	int* sums = new int[m];
	for (int j = 0; j < m; j++)
	{
		sums[j] = 0;
		for (int i = 0; i < n; i++)
		{
			sums[j] += a[i][j];
		}
	}
	return sums;
}



//8 zadacha

int* CreateArray(int size)
{
	int* arr = new int[size];
	for (int i = 0; i < size; i++)
	{
		cin >> arr[i];
	}
	return arr;
}

void initArray(int* arr, int size)
{
	for (int i = 0; i < size; i++)
	{
		cin >> arr[i];
	}
}

int* createInitArray(int size)
{
	int* arr = new int[size];
	initArray(arr, size);
	return arr;
}

void printArray(int* arr, int size)
{
	for (int i = 0; i < size; i++)
	{
		cout << arr[i] << " ";
	}
	cout << endl;
}

void freeArray(int* arr)
{
	delete[] arr;
}



int main()
{
	//5 zadacha
	  //int n;
	  //cout << "Enter the number of elements: ";
	  //cin >> n;
	  //double* p = new double[n];

	  //for (int i = 0; i < n; i++)
	  //{
	  //	cin >> p[i];
	  //}

	  //cout << "The last element that is equal to the average of its neighbors is at index: " << findLast(p, n) << endl;
	  //delete[] p;





	//6 zadacha
	  //int n;
	  //cout << "Enter the number of elements: ";
	  //cin >> n;
	  //int* a = new int[n];

	  //for (int i = 0; i < n; i++)
	  //{
	  //	cin >> a[i];
	  //}

	  //int x;
	  //cout << "Enter the element to delete: ";
	  //cin >> x;

	  //if (deleteElement(a, &n, x))  // давам адреса на n за да може функцията да го промени 
	  //{
	  //	cout << "Element deleted. New array: ";
	  //	for (int i = 0; i < n; i++)
	  //	{
	  //		cout << a[i] << ", ";
	  //	}
	  //}
	  //else
	  //{
	  //	cout << "Element not found.";
	  //}
	  //delete[] a;






	//7 zadacha
	  //int n, m;
	  //cout << "Enter the number of rows: ";
	  //cin >> n;
	  //cout << "Enter the number of columns: ";
	  //cin >> m;

	  //int** a = new int* [n];
	  //for (int i = 0; i < n; i++)
	  //{
	  //	a[i] = new int[m];
	  //}

	  //for (int i = 0; i < n; i++)
	  //{
	  //	for (int j = 0; j < m; j++)
	  //	{
	  //		cin >> a[i][j];
	  //		while (a[i][j] > 50 || a[i][j] < -50)
	  //		{
	  //			cout << "Invalid input. Please enter a number between -50 and 50: ";
	  //			cin >> a[i][j];
	  //		}
	  //	}
	  //}

	  //matrix(a, n, m);
	  //
	  //int* rowSums = sumByRow(a, n, m);
	  //for (int i = 0; i < n; i++)
	  //{
	  //	cout << "Sum of row " << i+1 << ": " << rowSums[i] << endl;
	  //}
	  //delete[] rowSums;
	  //


	  //int* colSums = sumByColumn(a, n, m);
	  //for (int j = 0; j < m; j++)
	  //{
	  //	cout << "Sum of column " << j+1 << ": " << colSums[j] << endl;
	  //}
	  //delete[] colSums;

	  //delete[] a;





	//8 zadacha
	   //int size;

	//  cout << "Enter size: ";
	//  cin >> size;

	//  int* arr = createInitArray(size);

	//  printArray(arr, size);

	//  freeArray(arr);

	//  cout << "Enter new size: ";
	//  cin >> size;

	//  arr = createInitArray(size);
	//  printArray(arr, size);
	//  freeArray(arr);


	return 0;
}