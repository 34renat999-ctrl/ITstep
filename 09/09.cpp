

#include <iostream>
using namespace std;

int linearsearch(int arr[], int size, int key){
	for (int i = 0; i < size; i++)
	{
		if (arr[i] == key) {
			return i;
		}
	}
	return -1;
}
void InitArray(int arr[], int size)

{

	for (int i = 0; i < size; i++)

	{

		arr[i] = rand() % 100;

	}

}

void ShowArray(int arr[], int size)

{

	for (int i = 0; i < size; i++)

	{

		cout << arr[i] << " ";

	}
	cout << endl;
}
void selectionsort(int arr[], int size) {
	int temp, index;
	for (int i = 0; i < size; i++)
	{
		index = i;
		temp = arr[i];
		for (int j = i+1; j < size; j++)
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
void Bubblesort(int arr[], int size)
{
	int temp;
	for (int i = 0; i < size; i++)
	{
		for (int j = size-1; j > i; j--)
		{
			if (arr[j - 1] > arr[j]) {
				temp = arr[j - 1];
				arr[j - 1] = arr[i];
				arr[j] = temp;
			}
		}
	}
}
void shakersort(int arr[], int size)
{
	int j, index = size - 1, temp;
	int left = 1, right = size - 1;
	do {
		for (j = right; j >= left; j--)
		{
			if (arr[j - 1] > arr[j])
			{
				temp=arr[j-1];
				arr[j-1]=arr[j];
				arr[j]=temp;
			}
			index=j;
		}
		left=index+1;
		for (j = 0; j <= right; j++)
		{
			if (arr[j - 1] > arr[j])
			{
				temp = arr[j - 1];
				arr[j - 1] = arr[j];
				arr[j] = temp;
			}
			index = j;
		}right = index - 1;
	} while (left < right);
}


int main()
{
	srand(time(0));
	const int size = 10;
	int arr[size];
	InitArray(arr, size);
	//selectionsort(arr, size);
	shakersort(arr, size);
	ShowArray(arr, size);
//
//int search_key, index_search;
//cout << "Enter search key: "; cin >> search_key;
//index_search = linearsearch(arr, size, search_key);
//if (index_search != -1) {
//	cout << "Element " << search_key << " found in index " << index_search << endl;
//
//}
//else cout << "Element not found" << endl;
}

