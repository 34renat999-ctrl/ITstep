
#include <iostream>
using namespace std;
int main()
{
    //1
    cout << "Enter three non decimal numbers: ";
    int a, b, c;
    cin >> a >> b >> c;
    cout << "Your numbers: " << a << " " << b << " " << c << " " << endl;
    cout << "The sum of said numbers: " << a + b + c << endl;
    //2
    cout << "Enter two numbers: ";
    float q, w;
    cin >> q >> w;
    cout << "Your numbers: " << q << " "<<w<<" " << endl;
    cout << "The average of said numbers: " << (q+w)/2 << endl;
    //3
    cout << "Enter the distance in kilometers: ";
    float km;
    cin >> km;
    cout << "The distance in metres: " << km*1000<<endl;
    //4
    const int bread = 50;
    const int milk = 20;
    const int pasta = 200;
    const int beef = 400;
    cout << "Enter how much of each produck you want to buy: ";
    int e, r, t, y;
    cin >> e >> r >> t >> y;
    cout << "The total is: " << (bread * e) + (milk * r) + (pasta * t) + (beef * y) << endl;
    //5
    cout << "Enter a number: ";
    float u;
    cin >> u;
    cout << "Your number squared equals to: " << u*u << endl;
    //6
    cout << "Enter the quantity of days: ";
    const int minutesinday = 1440;
    int days;
    cin >> days;
    cout << "There are " << minutesinday*days << " minutes in said quantity of days" << endl;

}


