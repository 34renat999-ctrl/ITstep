#include <iostream>
#include <iomanip>
using namespace std;

void InitArray(int** arr, int rows, int cols)
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            arr[i][j] = rand() % 100;
        }
    }
}
void ShowArray(int** arr, int rows, int cols)
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            cout <<setw(4)<< arr[i][j];
        }
        cout << endl;
    }
}
void fillrow(int* arr, int cols)
{
    for (int i = 0; i < cols; i++)
    {
        arr[i] = rand() % 100;
    }
}
int** addrowstart(int** arr, int& rows, int cols)
{
    int** temp = new int* [rows+1];
    for (int i = 0; i < rows; i++)
    {
        temp[i] = arr[i];
    }
    temp[0] = new int[cols];
    fillrow(temp[0], cols);
    for (int i = 1; i < rows + 1; i++)
    {
        temp[i] = arr[i - 1];
    }
    delete[]arr;
    arr = temp;
    rows++;
    return arr;
}
void DeleteRowstart(int**& arr, int& rows, int cols)
{
    int** temp = new int* [rows - 1];
    for (int i = 0; i < rows - 1; i++)
    {
        temp[i] = arr[i+1];
    }
    delete[] arr[0];
    delete[]arr;
    rows--;
    arr = temp;
}
void DeleteRowByPosition(int** &arr, int& rows, int cols, int pos)
{
    int** temp = new int* [rows - 1];
    for (int i = 0, j = 0; i < rows; i++)
    {
        if (i != pos)
        {
            temp[j] = arr[i];
            j++;
        }
    }
  
    delete[]arr[pos];
    delete[]arr;
    rows--;
    arr = temp;
}
void AddColstart(int** &arr, int rows, int& cols)
{
    int** temp = new int* [rows];
    for (int i = 0; i < rows; i++)
    {
        temp[i] = new int[cols + 1];
        temp[i][0] = rand() % 100;

        for (int j = 0; j < cols; j++)
        {
            temp[i][j + 1] = arr[i][j];
        }
    }

    for (int i = 0; i < rows; i++)
    {
        delete[] arr[i];
    }
    delete[] arr;
    arr = temp;
    cols++;
}

int main()
{
    int rows = 5;
    int cols = 6;


    int** arr = new int* [rows];
    for (int i = 0; i < rows; i++)
    {
        arr[i] = new int[cols];
    }
    InitArray(arr, rows, cols);
    ShowArray(arr, rows, cols);

    cout << endl;
    arr=addrowstart(arr, rows, cols);
    ShowArray(arr, rows, cols);
    cout << endl;

    DeleteRowstart(arr, rows, cols);
    ShowArray(arr, rows, cols);
    cout << endl;

    int pos;
    cout << "Enter a row: "; cin >> pos;
    DeleteRowByPosition(arr, rows, cols, pos);
    ShowArray(arr, rows, cols);
    cout << endl;

    AddColstart(arr, rows, cols);
    ShowArray(arr, rows, cols);






    for (int i = 0; i < rows; i++)
    {
        delete[]arr[i];
    }

    delete[]arr;
}

