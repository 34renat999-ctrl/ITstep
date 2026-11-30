
#include <iostream>
using namespace std;

int main()
{
    //1
    
    int b = 14;
    while (b < 124) {
        cout << b << " ";
        b++;
    }
    cout << endl;
    
    //2
    
    int a = 1;
    while (a < 101) {
        if (a % 2 == 1) cout << a << " ";
        a++;
    }
    cout << endl;
    
    //3
    
    int N;
    int r = 0;
    int w = 0;
    int n;
    cout << "Enter the quantity of numbers: ";
    cin >> N;
    if (N <= 0) {
        cout << "Invalid quantity" << endl;
    }
    else {
        while (w < N) {
            cin >> n;
            if (n < 0) r++;
            w++;
        }
        cout << "The quantity of negative numbers is: " << r << endl;
    }
    
    //4
    
    int y = 0;
    int mult = 1;
    int num;
    int sum=0;
    cout << "Enter 8 numbers: ";
    while (y < 8) {
        cin >> num;
        mult = mult * num;
        sum = sum + num;
        y++;


    }
    cout << "The result of multiplication is: " << mult << endl;
    cout << "The average is: "<< (float)sum / y << endl;
    
    //5
    int x = 100;
    do {
        if (x % 2 == 1) cout << x << " ";
        x--;
    } while (x > 0);
    cout << endl;
    //6
    int q = 0;
    int number;
    int m = 1;
    cout << "Enter 5 numbers: ";
    do {
        cin >> number;
        m = m * number;
        q++;
    } while (q < 5);
    cout << "The result of multiplication is: " << m << endl;
}











