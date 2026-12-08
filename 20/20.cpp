#include <iostream>
#include <fstream>
#include <cstring>

using namespace std;

const char* FILENAME = "shopping_list.txt";
const char* FILENAME2 = "numbers.txt";


struct ShoppingList
{
    char items[4][50];

    void Fill()
    {
        
        for (int i = 0; i < 4; i++)
        {
            cout << "Enter product " << i + 1 << ": ";
            cin.getline(items[i], 50);
        }
    }

    void SaveToFile()
    {
        ofstream out(FILENAME); 

        for (int i = 0; i < 4; i++)
        {
            out << items[i] << endl;
        }

        out.close();
        
    }

    static void ReadAndShow()
    {
        ifstream file_in(FILENAME);

        cout << "--- Products from file ---" << endl;
        char buffer[250];
        int index = 1;

        while (file_in.getline(buffer, 250))
        {
            if (strlen(buffer) > 0) 
            {
                cout << index << ". " << buffer << endl;
                index++;
            }
        }

        file_in.close();
    }
};

struct Numbers
{
    int nums[3];

    void Fill()
    {
        
        for (int i = 0; i < 3; i++)
        {
            cout << "Enter number " << i + 1 << ": ";
            cin >> nums[i];
        }
    }

    void SaveToFile()
    {
        ofstream out(FILENAME2); 

        for (int i = 0; i < 3; i++)
        {
            out << nums[i] << endl;
        }

        out.close();
       
    }

    static void ReadAndCalculateSum()
    {
        ifstream file_in(FILENAME2);

        int value = 0;
        int sum = 0;

        cout << "--- Numbers from file ---" << endl;
        while (file_in >> value) 
        {
            cout << value << " ";
            sum += value;
        }

        cout << "Sum of all numbers: " << sum << endl;
        file_in.close();
    }
};

int main()
{
    
    ShoppingList list;
    list.Fill();
    list.SaveToFile();
    ShoppingList::ReadAndShow();

    
    Numbers favNumbers;
    favNumbers.Fill();
    favNumbers.SaveToFile();
    Numbers::ReadAndCalculateSum();

    return 0;
}

