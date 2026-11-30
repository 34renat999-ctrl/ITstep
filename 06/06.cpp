
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    srand(time(0));

    int a;
    a = rand();//0-32767
    cout << a << endl;
    a = rand();//0-32767
    cout << a << endl;
    a = rand();//0-32767
    cout << a << endl;

    const int size = 15;
    int arr[size];
    for (int i = 0; i < size; i++)
    {
        arr[i] = rand() % 50;
        cout << arr[i] << " ";
    }
    cout << endl;

    int array[3][3] = { {1,2,3},{4,5,6} };
    for ( int j = 0; j < 3; j++)
    {
        for (int i = 0; i < 3; i++)
        {
            cout << array[i][j] << " ";
        }
        cout << endl;
    }

    const int rows = 4;
    const int cols = 6;
    int arra[rows][cols]{};
    int max = arra[0][0];
    int min = 2147483647;
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            arra[i][j]=rand() % 100;
            cout<<setw(5)<<arra[i][j]<<" ";
            if (arra[i][j] > max)
                max = array[i][j];
        }
        cout << endl;
    }

}











