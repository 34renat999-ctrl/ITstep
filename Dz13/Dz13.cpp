
#include <iostream>
using namespace std;
int* array2(int size) {
    int* arr = new int[size];
    return arr;
}
void InitArray(int* arr, int size)
{
    for (int i = 0; i < size; i++)
    {

        *(arr + i) = rand() % 50;
    }
}
void ShowArray(int* arr, int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << *(arr + i) << " ";
    }
    cout << endl;
}
void deleteone(int*& arr, int& size)
{
    int* temp = new int[size - 1];

    for (int i = 0; i < size - 1; i++)
    {
        temp[i] = arr[i];
    }

    arr = temp;
    size--;


}
void addelement(int*& arr, int& size, int position, int value)
{
    if (position < 0 || position > size) return;

    int* temp = new int[size + 1];

    for (int i = 0; i < position; i++)
    {
        temp[i] = arr[i];
    }

    temp[position] = value;

    for (int i = position; i < size; i++)
    {
        temp[i + 1] = arr[i];
    }

    delete[] arr;
    arr = temp;
    size++;
}

int main()
{
    int* pa = new int(50);
    int* pb = new int;
    int* pc = nullptr;  

    *pb = 10;
    pc = new int(25);
    cout << "Pa: " << *pa<<endl;
    cout << "Pb: " << *pb<<endl;
    cout << "Pc: " << *pc << endl;
    cout <<"The product is: " << (*pa) * (*pb) * (*pc) << endl;
    delete pa;
    delete pb;
    delete pc;

    //2
    srand(time(0));
    int size;
    cout << "Enter the size of array: ";
    cin >> size;
    int* arr = array2(size);
    InitArray(arr, size);
    ShowArray(arr, size);
    cout << array2(size) << endl;
    deleteone(arr, size);
    ShowArray(arr, size);
    int position, value;

    cout << "Enter position: ";
    cin >> position;

    cout << "Enter value: ";
    cin >> value;
    addelement(arr, size, position, value);
    ShowArray(arr, size);
    delete[] arr;

}

