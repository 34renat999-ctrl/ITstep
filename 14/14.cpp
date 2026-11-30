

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
        arr[i] = rand() % 10;
    }
}
int** addrowend(int** arr, int &rows, int cols)
{
    int** temp = new int* [rows + 1];
    for (int i = 0; i < rows; i++)
    {
        temp[i] = arr[i];
    }
    temp[rows] = new int[cols];
    fillrow(temp[rows], cols);
    delete[]arr;
    arr = temp;
    rows++;
    return arr;
}
int** addrowbyposition(int** arr, int& rows, int cols, int pos) {
    int** temp = new int* [rows + 1];
    for (int i = 0; i < pos; i++)
    {
        temp[i] = arr[i];
    }
    temp[pos] = new int[cols];
    fillrow(temp[pos], cols);
    for (int i = pos+1; i < rows; i++)
    {
        temp[i] = arr[i-1];
    }
    delete[]arr;
    rows++;
    return temp;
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

    arr=addrowend(arr, rows, cols);
    ShowArray(arr, rows, cols);



    for (int i = 0; i < rows; i++)
    {
        delete[]arr[i];
    }





    delete[]arr;
}

