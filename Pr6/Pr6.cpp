#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{
	srand(time(nullptr));
	//1
	int array1[4][3]{};
	int a = 0;
	for (int i = 0; i < 4; i++)
	{
		for (int j = 0; j < 3; j++)
		{
			array1[i][j] = rand() % 100;
			cout << setw(5) << array1[i][j] << " ";
			if (array1[i][j] != 0) a++;

		}
		cout << endl;
	}
	cout << "The quantity of numbers different from 0: " << a << endl;

	//2
	int array2[3][3]{};
	int b = 0;
	for (int i = 0; i < 3; i++)
	{
		for (int j = 0; j < 3; j++)
		{
			array2[i][j] = rand() % 100;
			cout << setw(5) << array2[i][j] << " ";
			if (array2[i][j] == 0) b++;

		}
		cout << endl;
	}
	cout << "The quantity of numbers equal to 0: " << b << endl;
	//3
	int array3[7][3]{};
	int c = 0;
	for (int i = 0; i < 7; i++)
	{
		for (int j = 0; j < 3; j++)
		{
			array3[i][j] = -20 + rand() % 40;
			cout << setw(5) << array3[i][j] << " ";
			if (abs(array3[i][j]) > 12) c++;

		}
		cout << endl;
	}
	cout << "The quantity of numbers which modul is bigger than 12:  " << c << endl;
	//4
	int array4[4][5]{};
	int d = 0;
	for (int i = 0; i < 4; i++)
	{
		for (int j = 0; j < 5; j++)
		{
			array4[i][j] = -20 + rand() % 40;
			cout << setw(5) << array4[i][j] << " ";
			if (array4[i][j] > 0) d++;

		}
		cout << endl;
	}
	cout << "The quantity of positive numbers:  " << d << endl;
	//5
	int array5[5][4]{};
	int e = 1;
	for (int i = 0; i < 5; i++)
	{
		for (int j = 0; j < 4; j++)
		{
			array5[i][j] = -20 + rand() % 40;
			cout << setw(5) << array5[i][j] << " ";
			if (array5[i][j] > 0) e = e * array5[i][j];

		}
		cout << endl;
	}
	cout << "The result of multiplication of positive numbers:  " << e << endl;
	//6
	int array6[5][4]{};
	int f = 1;
	for (int i = 0; i < 5; i++)
	{
		for (int j = 0; j < 4; j++)
		{
			array6[i][j] = -20 + rand() % 40;
			cout << setw(5) << array6[i][j] << " ";
			if (array6[i][j] < 0) f = f * array6[i][j];

		}
		cout << endl;
	}
	cout << "The result of multiplication of positive numbers:  " << f << endl;
	//7
	int array7[4][4]{};
	int g = 0;
	for (int i = 0; i < 4; i++)
	{
		for (int j = 0; j < 4; j++)
		{
			array7[i][j] = rand() % 100;
			cout << setw(5) << array7[i][j] << " ";
			if (array7[i][j] % 6 == 1) g++;

		}
		cout << endl;
	}
	cout << "The quantity of numbers: " << g << endl;
	//8
	int array8[5][6]{};
	int min = 100;
	for (int i = 0; i < 5; i++)
	{
		for (int j = 0; j < 6; j++)
		{
			array8[i][j] = rand() % 100;
			cout << setw(5) << array8[i][j] << " ";
			if (array8[i][j]<min) min=array8[i][j];

		}
		cout << endl;
	}
	cout << "The minimal instance: " << min << endl;
	//9
	int array9[5][6]{};
	int max = array9[0][0];
	for (int i = 0; i < 5; i++)
	{
		for (int j = 0; j < 6; j++)
		{
			array9[i][j] = rand() % 100;
			cout << setw(5) << array9[i][j] << " ";
			if (array9[i][j] > max) max = array9[i][j];

		}
		cout << endl;
	}
	cout << "The maximum instance: " << max << endl;
	//10
	int array10[5][4]{};
	int h=0;
	for (int i = 0; i < 5; i++)
	{
		for (int j = 0; j < 4; j++)
		{
			array10[i][j] = -20 + rand() % 40;
			cout << setw(5) << array10[i][j] << " ";
			if (array10[i][j] < 0) h=h+array10[i][j];

		}
		cout << endl;
	}
	cout << "The sum of negative numbers: " << h << endl;

}
