

#include <iostream>
using namespace std;

int main()
{
	//1
	
	int i = 0;
	while (i < 100) {
		i++;
		cout << i << " ";
		
	}
	cout << endl;
	
	//2
	
	int b = 0;
	int q = 0;
	cout << "The numbers: ";
	while (b < 100) {
		b++;
		q += 2;
		cout << q << " ";
		
	}
	cout << "\n The quantity: " << b << endl;
	
	//3
	
	int N;
	int w = 0;
	int r = 0;
	int number;
	cout << "Enter how many numbers will there be: ";
	cin >> N;
	while (w < N) {
		cout << "Enter a number: ";
		cin >> number;
		if (number % 2 == 0) r += number;
		w++;
	}
	cout << "The sum is: " << r << endl;
	
	//4
	
	int y = 0;
	int num;
	int sum=0;
	while (y < 10) {
		cout << "Enter a number: ";
		cin >> num;
		sum += num;
		y++;
	}
	cout << "\nThe sum is: " << sum << endl;
	cout << "The average is: " << sum / y << endl;
	
	//5
	
	int x = 100;
	cout << "The numbers: ";
	do {
		cout << x<<" ";
		x--;
	} while (x > 0);
	cout << endl;
	
	//6
	
	int d=0;
	int numb;
	int e=0;
	cout << "Enter 7 numbers: ";
	do {
		cin >> numb;
		e += numb;
		d++;

	} while (d < 7);
	cout << "\nThe sum is: " << e << endl;
	
	//7
	
	int u;
	for (u = 1; u < 12; ) {
		u++;
	}
	cout << "\nThe clock has struck " << u << " times" << endl;
	
	//8 
	
	int numbe;
	int summ = 0;
	for (; ; ) {
		cout << "Enter number: ";
		cin >> numbe;
		if (numbe == 0)break;
		summ += numbe;
	}
	cout << "The sum is: " << summ << endl;
	










	

}



