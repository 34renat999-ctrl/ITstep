

#include <iostream>
#include <cmath>
using namespace std;

int main()
{
	srand(time(nullptr));
    //1
	
    int array[10]{};
	int a = 1;
	for (int i = 0; i < 10; i++)
	{
		cout << "Enter 10 numbers: ";
		cin >> array[i];
		a = a * array[i];
		
	}
	cout << "The result of multiplication: " << a << endl;
	
	//2
	int array2[7]{};
	int b = 0;
	int c = 0;

	for (int i = 0; i < 7; i++)
	{
		array2[i] = -12 + rand() % 50;
		cout << array2[i] << " ";
		if (array2[i] > 0) b++;
		else c++;
	}
	cout << endl;
	cout << "The quantity of positive numbers: " << b << endl;
	cout << "The quantity of negative numbers: "<< c << endl;
	//3
	long array3[7]{ 1, 2, 3, 4, 5, 6, 7 };
	long s = 0;
	for (int i = 0; i < 7; i++)
	{
		cout << array3[i] << " ";
		if (array3[i] % 2 == 0) s = s + array3[i];
	}
	cout << endl;
	cout << "The sum of even numbers is: " << s << endl;
	//4
	int array4[10]{};
	int d = 1;
	int e = 10;
	for (int i = 0; i < 10; i++)
	{
		array4[i] = pow(2, d);
		cout << array4[i] << " ";
		d++;
	}
	cout << endl;
	for (int j = 0; j < 10; j++)
	{
		array4[j] = pow(2, e);
		cout << array4[j] << " ";
		e--;
		
	}
	cout << endl;
	//5
	int array5[10]{};
	for (int i = 0; i < 10; i++)
	{
		array5[i] = -20 + rand() % 50;
		if (array5[i] < 0) array5[i]=array5[i] * -1;
		cout << array5[i] << " ";
	}
	cout << endl;



}

