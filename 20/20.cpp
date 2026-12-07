#include <iostream>
#include <fstream>
using namespace std;
const char* FILENAME = "C:/Users/Admin/Documents/shopping_list.txt";
struct list
{
    char one[50];
    char two[50];
    char three[50];
    char four[50];

    void Fill()
    {
        cout << "Enter product number one: "; cin >> one;
        cout << "Enter product number two: "; cin >> two;
        cout << "Enter product number three: "; cin >> three;
        cout << "Enter product number four: "; cin >> four;
    }
	void Show()
	{
		cout << "Product one: 1. " << one << endl;
		cout << "Product two: 2. " << two << endl;
		cout << "Product three: 3. " << three << endl;
		cout << "Product four: 4. " << four << endl;
	}
	void SaveToFile()
	{
		ofstream out(FILENAME, ios_base::app);
		out << one;
		out << ":";
		out << two;
		out << ":";
		out << three;
		out << ":";
		out << four;
		out << "|";
		out.close();
	}
	void FillFromFile(char oneF[], char twoF[], char threeF[], char fourF[])
	{
		strcpy_s(one, oneF);
		strcpy_s(two, twoF);
		strcpy_s(three, threeF);
		strcpy_s(four, fourF);
		
	}
};

void ReadFromFile(list*& LIST, int& size) {
    ifstream file_in(FILENAME, ios_base::in);

    char buff_one[250], buff_two[250], buff_three[250], buff_four[250];

    int count = 0;
    while (file_in.peek() != EOF) {
        file_in.getline(buff_one, 250, ':');
        file_in.getline(buff_two, 250, ':');
        file_in.getline(buff_three, 250, ':');
        file_in.getline(buff_four, 250, '|');
        if (file_in.gcount() > 1)
            count++;
    }
    file_in.clear();
    file_in.seekg(0, ios::beg);

    delete[] LIST;
    LIST = new list[count];
    size = count;

    int idx = 0;
    while (idx < size && file_in.peek() != EOF) {
        file_in.getline(buff_one, 250, ':');
        file_in.getline(buff_two, 250, ':');
        file_in.getline(buff_three, 250, ':');
        file_in.getline(buff_four, 250, '|');

        LIST[idx].FillFromFile(buff_one, buff_two, buff_three, buff_four);
        idx++;
    }
}
const char* FILENAME2 = "C:/Users/Admin/Documents/numbers.txt";

struct Numbers
{
	int number1;
	int number2;
	int number3;
	void Fill()
	{
		cout << "Enter number 1: "; cin >> number1;
		cout << "Enter number 2: "; cin >> number2;
		cout << "Enter number 3: "; cin >> number3;
	}
	void Show()
	{
		cout << "Number 1: " << number1 << ". Number 2: "
			<< number2 << ". Number 3: " << number3 << endl;
	}
	void SaveToFile()
	{
		ofstream out(FILENAME2, ios_base::app);

		if (!out.is_open())
		{
			cout << "Error: Could not open the file!" << endl;
			return;
		}

		out << number1 << ":";
		out << number2 << ":";
		out << number3 << "|";

		out.close();
	}
	void FillFromFile(int number1F, int number2F, int number3F)
	{
		number1 = number1F;
		number2 = number2F;
		number3 = number3F;
	}
	static void ReadFromFile(Numbers*& number, int& size2) {
		ifstream file_in(FILENAME2, ios_base::in);

		char buff1[250], buff2[250], buff3[250];
		int count = 0;
		while (file_in.peek() != EOF) {
			file_in.getline(buff1, 250, ':');
			file_in.getline(buff2, 250, ':');
			file_in.getline(buff3, 250, '|');
			if (file_in.gcount() > 1)
				count++;
		}
		file_in.clear();
		file_in.seekg(0, ios::beg);

		delete[] number;
		number = new Numbers[count];
		size2 = count;

		int idx = 0;
		while (idx < size2 && file_in.peek() != EOF) {
			file_in.getline(buff1, 250, ':');
			file_in.getline(buff2, 250, ':');
			file_in.getline(buff3, 250, '|');

			int number1F = atoi(buff1);
			int number2F = atoi(buff2);
			int number3F = atoi(buff3);

			number[idx].FillFromFile(number1F, number2F, number3F);
			idx++;
		}
	}
};

int main()
{
	list l;
	l.Fill();
	l.Show();

	int size = 4;
	list* LIST = new list[size];
	int	 size2 = 0;
	Numbers* number = nullptr;

	Numbers::ReadFromFile(number, size2);

	number->Fill();
	number->Show();

	delete[] number;

	delete[] LIST;
	}

