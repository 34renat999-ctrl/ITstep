#include <iostream>
using namespace std;

class student
{
    private:
         char name[50];
		 int day, month, year;
		 int phone_number;
		 char student_city[50];
		 char student_country[50];
		 char school[50];
		 char school_city[50];
		 char school_country[50];
		 int group_number;
public:
	
		string getName()
		{
			return name;
		}
		int getDay()
		{
			return day;
		}
		int getMonth()
		{
			return month;
		}
		int getYear()
		{
			return year;
		}
		int getPhoneNumber()
		{
			return phone_number;
		}
		string getStudentCity()
		{
			return student_city;
		}
		string getStudentCountry()
		{
			return student_country;
		}
		string getSchool()
		{
			return school;
		}
		string getSchoolCity()
		{
			return school_city;
		}
		string getSchoolCountry()
		{
			return school_country;
	     }
	
		void Fill()
		{
			cout << "Enter student name: "; cin >> name;
			cout << "Enter student date of birth (day month year): "; cin >> day >> month >> year;
			cout << "Enter student phone number: "; cin >> phone_number;
			cout << "Enter student city: "; cin >> student_city;
			cout << "Enter student country: "; cin >> student_country;
			cout << "Enter school name: "; cin >> school;
			cout << "Enter school city: "; cin >> school_city;
			cout << "Enter school country: "; cin >> school_country;
			cout << "Enter group number: "; cin >> group_number;
		}
		void Show()
		{
			cout << "Student name: " << name << endl;
			cout << "Date of birth: " << day << "/" << month << "/" << year << endl;
			cout << "Phone number: " << phone_number << endl;
			cout << "City: " << student_city << endl;
			cout << "Country: " << student_country << endl;
			cout << "School name: " << school << endl;
			cout << "School city: " << school_city << endl;
			cout << "School country: " << school_country << endl;
			cout << "Group number: " << group_number << endl;
		}



        
		
};

int main()
{
	student s;
	s.Fill();
	s.Show();

}
