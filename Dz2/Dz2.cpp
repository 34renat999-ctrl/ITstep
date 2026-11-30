
#include <iostream>
using namespace std;

int main()
{
 //1
  int country;
  cout << "Enter a number to see the capital of the country (1-Ukraine)(2-Poland)(3-Canada)(4-Germany)(5-UK):";
  cin >> country;
  switch (country) {
  case 1:
      cout << "Kiyv" << endl;
      break;
  case 2:
      cout << "Warszawa" << endl;
      break;
  case 3:
      cout << "Ottawa" << endl;
      break;
  case 4:
      cout << "Berlin" << endl;
      break;
  case 5:
      cout << "London" << endl;
      break;
  default:
      cout << "Invalid number!" << endl;
      break;
  }
  //2
  int day;
  cout << "Enter a number that corresponds to a day of the week:";
  cin >> day;
  if (day >= 6 && day <= 7) {
      cout << "This day is a weekend day" << endl;
  }
  else {
      cout << "This is not a weekend day" << endl;
  }
 //3
  int direction;
  cout << "Enter the direction of the ship (1-North)(2-South)(3-East)(4-West): ";
  cin >> direction;
  switch (direction) {
  case 1:
      cout << "Go back!" << endl;
      cout << "The ship went south" << endl;
      break;
  case 2:
      cout << "Go back!" << endl;
      cout << "The ship went north" << endl;
      break;
  case 3:
      cout << "Go back!" << endl;
      cout << "The ship went west" << endl;
      break;
  case 4:
      cout << "Go back!" << endl;
      cout << "The ship went east" << endl;
      break;
  default:
      cout << "Invalid direction" << endl;
      break;
  }
   //4
   int animal;
   cout << "Enter the animal (1-giraffe)(2-hawk)(3-shark)(4-wolf)(5-horse)(6-sheep)(7-chicken): ";
   cin >> animal;
   if (animal == 1 || animal == 5 || animal == 6 || animal == 7) {
       cout << "The animal is a prey" << endl;
 
   }
   else if (animal == 4 || animal == 2 || animal == 3) {
       cout << "The animal is a predator" << endl;
   }
   else {
       cout << "Invalid choice" << endl;
   }
 
   //7 (optional)
  int d, b, c;
  cout << "Enter two numbers: ";
  cin >> d >> b;
  if (d != b) {
      c = d;
      d = b;
      b = c;
      cout << d << " " << b << endl;;
 
  }
  else {
      cout << d << " " << b << endl;;
  }
 //8
  int a;
  cout << "Enter a three digit number(except 100 and 999): ";
  cin >> a;
  if (a > 100 && a < 999) {
      cout << a << " : three digits, ";
      cout << a / 100 + (a/10) % 10 + a%10  << ", ";
      cout << "The first and last numbers are: " << a / 100 << "  " << a % 10;
  }
  else {
      cout << "Invalid number" << endl;
  }
 //9 and 10 (я думав це одне завдання, хай вже буде)
 int hr, min, sec;
 cout << "Enter the time in said format -- Hour Minutes Seconds: ";
 cin >> hr >> min >> sec;
 if (hr >= 0 && hr <= 4 && min >= 0 && min<=60 && sec >= 0 && sec<=60) {
 	cout << "Good night!" << endl;
 }
 else if (hr > 4 && hr < 12 && min >= 0 && min<=60 && sec >= 0 && sec<=60) {
 	cout << "Good morning!" << endl;
 
 }
 else if (hr >= 12 && hr <= 17 && min >= 0 && min <= 60 && sec >= 0 && sec <= 60) {
 	cout << "Good afternoon!" << endl;
 
 }
 else if (hr > 17 && hr < 24 && min >= 0 && min <= 60 && sec >= 0 && sec <= 60) {
 	cout << "Good evening!" << endl;
 }
 else {
 	cout << "Invalid time" << endl;
  }
 //11
 int q, w, e;
 cout << "Enter three numbers: " << endl;
 cin >> q >> w >> e;
 if (q <= w && q <= e) {
     cout << q <<" is the smallest" << endl;

 }
 else if (w <= q && w <= e) {
     cout << w << " is the smallest" << endl;
 }
 else {
     cout << e << " is the smallest" << endl;
 }



}











