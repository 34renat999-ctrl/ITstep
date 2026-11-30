

#include <iostream>
#include <conio.h>
using namespace std;
int fourth() {
    char line4[255];
    cout << "Enter a line: ";
    cin.getline(line4, 255);
    cout << line4 << endl;
    int f = -1;
    for (int i = 0; i < sizeof(line4); i++)
    {
        if (static_cast<int>(line4[i]) == -52) break;
        else {
            f++;
        }

    }
    return f;

}


int main()
{
    //1
    char line1[255];
    cout << "Enter a line: ";
    cin.getline(line1, 255);
    cout << line1 << endl;
    int a = 0;
    int o = 0;
    for (int i = 0; i < sizeof(line1); i++)
    {
        if (line1[i] == 'a') a++;
        else if (line1[i] == 'o') o++;
    }
    if (a > o) cout << "The a symbol comes across more times";
    else if (a < o) cout << "The o symbol comes across more times";
    else cout << "Neither comes across more";
    cout << endl;
    //2
    char line2[255];
    cout << "Enter a line: ";
    cin.getline(line2, 255);
    cout << line2 << endl;
    int al = 0;
    int n = 0;
    int s = 0;

   for (int i = 0; i < sizeof(line2); i++)
   {
       if (static_cast<int>(line2[i]) == -52) break;
       else {
           if (isalpha(line2[i]) == 2) al++;
           if (isdigit(line2[i]) == 4) n++;
           if (isspace(line2[i]) == 8) s++;
       }
       
   }
   cout << "The quantity of letters: " << al << endl;
   cout << "The quantity of digits: " << n << endl;
   cout << "The quantity of spaces:  " << s << endl;

   //3
   char line3[255];
   cout << "Enter a line: ";
   cin.getline(line3, 255);
   cout << line3 << endl;
   for (int i = 0; i < sizeof(line3); i++)
   {
       if (static_cast<int>(line3[i]) == -52) break;
       else {
           if (isupper(line3[i]) == 1) cout << (char)tolower(line3[i]);
           else if (islower(line3[i]) == 2) cout << (char)toupper(line3[i]);
           else cout << line3[i];
       }
   }
   cout << endl;
   //4
   cout << "The length of the line is: " << fourth() << endl;
   //5
   char line5[255];
   cout << "Enter a line: ";
   cin.getline(line5, 255);
   int whitespaces = 0;
   int gloski = 0;
   int spolgloski = 0;
   int punkt = 0;
   for (int i = 0; i < sizeof(line5); i++)
   {
       if (static_cast<int>(line5[i]) == -52) break;
       else {
           if (static_cast<int>(line5[i]) == 32) whitespaces++;
           if (static_cast<int>(line5[i]) > 32 && static_cast<int>(line5[i]) < 48) punkt++;
           if (static_cast<int>(line5[i]) == 65 || static_cast<int>(line5[i]) == 69 || static_cast<int>(line5[i]) == 73 || static_cast<int>(line5[i]) == 79 || static_cast<int>(line5[i]) == 85) gloski++;
           if (static_cast<int>(line5[i]) == 97 || static_cast<int>(line5[i]) ==101 || static_cast<int>(line5[i]) == 105 || static_cast<int>(line5[i]) == 111 || static_cast<int>(line5[i]) == 117) gloski++;
           if (static_cast<int>(line5[i]) >= 66 && static_cast<int>(line5[i]) <= 68 || static_cast<int>(line5[i]) >= 70 && static_cast<int>(line5[i]) <= 72 || static_cast<int>(line5[i]) >= 74 && static_cast<int>(line5[i]) <= 78 || static_cast<int>(line5[i]) >= 80 && static_cast<int>(line5[i]) <= 84 || static_cast<int>(line5[i]) >= 86 && static_cast<int>(line5[i]) <= 90) spolgloski++;
           if (static_cast<int>(line5[i]) >= 98 && static_cast<int>(line5[i]) <= 100 || static_cast<int>(line5[i]) >= 102 && static_cast<int>(line5[i]) <= 104 || static_cast<int>(line5[i]) >= 106 && static_cast<int>(line5[i]) <= 110 || static_cast<int>(line5[i]) >= 112 && static_cast<int>(line5[i]) <= 116 || static_cast<int>(line5[i]) >= 118 && static_cast<int>(line5[i]) <= 122) spolgloski++;
          




       }
   }
       cout << "Whitespaces: " << whitespaces << endl;
       cout << "Vowels: " << gloski << endl;
       cout << "Constonants: " << spolgloski << endl;
       cout << "Punctuation marks: " << punkt << endl;



   


   


  
    
}


