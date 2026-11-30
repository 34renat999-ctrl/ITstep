#include <iostream>
using namespace std;

void foo()
{
    cout << "Hello" << endl;
    foo();
}
int sum(int arr[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++)
    {
        sum += arr[i];
    }
    return sum;
}
int sumrec(int arr[], int size, int index) {

    if (index == size - 1)
        return arr[index];
    return arr[index] + sumrec(arr, size, index + 1);
}
void quicksort(int arr[], int size, int b, int e)
{
    int i = b, j = e;
    int temp, p;
    p = arr[(b + e / 2)];
    do {
        while (arr[i] < p)i++; 
        while (arr[j] > p) j--;
        if (i <= j) {
            temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
            i++;
            j--;
        }

        

    } while (i <= j);
    if(b < j) quicksort(arr, size, b, j);
    if (i < e) quicksort(arr, size, i, e);
}
int binarysearch(int arr[], int size, int key)
{
    int b = 0, e = size - 1;
    while (true) {
        int p = (b + e) / 2;
        if (key > arr[p])
        {
            b = p + 1;
        }
        else if (key < arr[p])
        {
            e = p - 1;
        }
        else if (key == arr[p]) {
            return p;
        }
        if (b > e) return -1;
    }
}

int main()
{
    srand(time(0));
    const int size = 10;
    int arr[size];
    quicksort(arr, size,0, size-1);
  //const int size = 5;
  //int arr[size] = { 1,2,3,4,5 };
  //cout << "Sum = " << sum(arr, size) << endl;
  //sumrec(arr, size, 0);
}

