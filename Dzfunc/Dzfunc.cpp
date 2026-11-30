#include <iostream>
#include <cmath>
using namespace std;

void first(int N, int K) {
	for (int i = 0; i < K; i++)
	{
		for (int j = 0; j < N; j++)
		{
			cout << " * ";
		}cout << endl;
	}cout << endl;
}

int second(int n) {
	int f = 1;
	for (int i = 1; i <= n; i++)
	{
		f *= i;
	} return f;
}

bool third(int q) {
	if (q <= 1) return false;
	for (int i = 2; i * i <= q; i++) {
		if (q % i == 0) {
			return false; 
		}
	}

	return true; 
}
void fourth(int arr[], int size) {
	if (size <= 0) return;

	int max = arr[0];
	int min = arr[0];
	int maxind = 0;
	int minind = 0;

	for (int i = 1; i < size; i++) {
		if (arr[i] > max) {
			max = arr[i];
			maxind = i;
		}
		if (arr[i] < min) {
			min = arr[i];
			minind = i;
		}
	}
	cout << "Max: " << max << ", index:  " << maxind << endl;
	cout << "Ìin: " << min << ", index: " << minind << endl;
}
int fifth()
{
	int r; int y;
	cout << "Enter a number: ";
	cin >> r;
	y = pow(r, 3);
	return y;
}
int sixth(int w) {
	if (w > 0) return true;
	else return false;
}

int main()
{
	first(3, 4);
	cout << second(5) << endl;
	cout << third(17) << endl;
	const int N = 3;
	int array[N];

	cout << "Enter " << N << " numbers: ";
	for (int i = 0; i < N; i++) {
		cin >> array[i];
	}

	fourth(array, N);
	cout << fifth()<<endl;
	cout << sixth(-4) << endl;

}

