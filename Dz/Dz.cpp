#include <iostream>
using namespace std;
void sort(int arr[], int size, int three = 1)
{
	if (three == 0) {
		int temp, index;
		for (int i = 0; i < size; i++)
		{
			index = i;
			temp = arr[i];
			for (int j = i + 1; j < size; j++)
			{
				if (arr[j] < temp) {
					temp = arr[j];
					index = j;
				}
			}
			if (index != i) {
				arr[index] = arr[i];
				arr[i] = temp;
			}
		}
	}
	else if (three == 1) {
		int temp, index;
		for (int i = 0; i < size; i++)
		{
			index = i;
			temp = arr[i];
			for (int j = i + 1; j < size; j++)
			{
				if (arr[j] > temp) {
					temp = arr[j];
					index = j;
				}
			}
			if (index != i) {
				arr[index] = arr[i];
				arr[i] = temp;
			}
		}
	}
	else cout << "Error" << endl;

}
void ShowArray(int arr[], int size)

{

	for (int i = 0; i < size; i++)

	{

		cout << arr[i] << " ";

	}
	cout << endl;
}

int main()
{

	const int size = 10;
	int arr[size] = { 5,2,9,1,7,3,8,4,6,0 };
	sort(arr, size);
	ShowArray(arr, size);
	sort(arr, size, 0);
	ShowArray(arr, size);
	sort(arr, size, 2);
	
}

