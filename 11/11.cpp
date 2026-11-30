
#include <iostream>
using namespace std;
void first(int* a, int* b, int* c)
{
    cout << "a=" << *a << endl;
    cout << "b=" << *b << endl;
    cout << "c=" << *c << endl;
    cout << (*a) * (*b) * (*c) << endl;
    cout << ((*a) + (*b) + (*c)) / 3 << endl;

}
int* firstsecond(int* a, int* b, int* c)
{
    if (*a < *b && *a < *c) return a;
    else if (*b < *a && *b < *c) return b;
    else return c;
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
void ShowArray2(int* arr, int size)
{
    for (int i = 9; i >= 0; i--)
    {
        cout << *(arr + i) << " ";
    }
    cout << endl;
}
void sumarray(int* arr, int size, int sum)
{
    for (int i = 0; i < size; i++)
    {
        sum = sum + (*(arr + i));
    }
    cout << sum << endl;
}
void third(int* arr, int size)
{
    int* max = &arr[0];
    for (int i = 0; i < size; i++)
    {
        if (*(arr + i) > *max) {
            max = arr + i;
        }
    }
    int a = 9999;
    int* min = &a;
    for (int i = 0; i < size; i++)
    {
        if (*(arr + i) < *min) {
            min = arr + i;
        }
    }
    int temp = *max;
    *max = *min;
    *min = temp;
    ShowArray(arr, size);
    
}
void fourth(int* arr, int size)
{
    int* p = arr;
    InitArray(arr, size);
    ShowArray(arr, size);

    for (int i = 0; i < size; i += 2)
    {
        int temp = *(p + i);
        *(p + i) = *(p + i + 1);
        *(p + i + 1) = temp;
    }
    ShowArray(arr, size);
}


int main()
{
    srand(time(0));
    int a = 5, b = 7, c = 22;
    first(&a, &b, &c);
    int* min = firstsecond(&a, &b, &c);
    cout << *min << endl;
    cout << endl;
    const int size = 10;
    int arr[size];
    InitArray(arr, size);
    ShowArray(arr, size);
    ShowArray2(arr, size);
    int sum = 0;
    sumarray(arr, size, sum);
    cout << endl;

    InitArray(arr, size);
    ShowArray(arr, size);
    third(arr, size);
    cout << endl;
    fourth(arr, size);







}
