#include <iostream>
using namespace std;

int main()
{
	int a = 5, b = 7;
	cout << a + b << endl;
	cout << a - b << endl;
	cout << a * b << endl;
	cout << a / b << endl;
	cout << 10 % 4 << endl;//2
	cout << 15 % 4 << endl;//3
	cout << 7 % 9 << endl;//7
	//cout << 7 % 0 << endl;//error
	cout << "a = " << a << endl;
	a++;//a=a+1 (++a)
	cout << "a = " << a << endl;
	a--;//a=a-1 (--a)
	cout << "a = " << a << endl;

	int A = 23.3;
	cout << A << endl;//23

	a = 7, b = 4;
	cout << a / b << endl;//1
	cout <<(float) a / b << endl;//1.75
	double r = 3.36;
	cout << r << endl;
	int res = (int)r;
	cout << res << endl;

}

