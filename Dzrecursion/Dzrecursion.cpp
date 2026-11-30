

#include <iostream>
using namespace std;
int pow(int num, int step) {
	if (step == 0) return 1;
	
	return num * pow(num, step - 1);
}
void second(int N)
{
	if (N == 0) return;

	cout << "*";
	second(N - 1);
}
int third(int a, int b)
{
	if (a > b) return 0;

	return a + third(a+1, b);
}


int main()
{
	int num, step;
	cout << "Enter number: ";
	cin >> num;
	cout << "Enter power: ";
	cin >> step;
	cout << pow(num, step) << endl;
	int N;
	cout << "Enter the number of stars: ";
	cin >> N;
	second(N);
	cout << endl;
	int a, b;
	cout << "Enter the first number: ";
	cin >> a;
	cout << "Enter the second number:  ";
	cin >> b;
	cout << third(a, b) << endl;
}

