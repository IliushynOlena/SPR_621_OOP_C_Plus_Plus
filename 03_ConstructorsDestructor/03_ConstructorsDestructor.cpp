#include <iostream>
using namespace std;

struct Date
{
	int day;
	int month;
	int year;

	void ShowInfo()
	{
		cout << day << "." << month << "." << year << endl;
	}
};
class Student
{
private:
	string name;
	string lastname;
	string middlename;
	Date birthdate;
	string phone;
	string city;
	string country;
	string education;
	string education_city;
	string education_country;
	string group_name;
public:
	void Initialize()
	{
		name = "no name";
		lastname = "no lastname";
		middlename = "no middlename";
		birthdate = { 0,0,0 };
		phone = "no phone";


	}
	//setters
	void setMiddleName(string middlename)
	{
		this->middlename = middlename;
	}
	void setCity(string city)
	{
		this->city = city;
	}
	//getters
	string getMiddleName()
	{
		return middlename;
	}
	string getCity()
	{
		return city;
	}
	void InputFromKeyboard()
	{
		cout << "Enter name : "; cin >> name;
		cout << "Enter lastname : "; cin >> lastname;
		cout << "Enter middlename : "; cin >> middlename;
		cout << "Enter birthdate date : "; cin >> birthdate.day 
			>> birthdate.month >> birthdate.year;
		cout << "Enter phone number : "; cin >> phone;
		cout << "Enter city : "; cin >> city;
		cout << "Enter country : "; cin >> country;
		cout << "Enter education : "; cin >> education;
		cout << "Enter education city: "; cin >> education_city;
		cout << "Enter education country : "; cin >> education_country;
		cout << "Enter group name : "; cin >> group_name;
	}
	void Print()
	{
		cout << "Name : " << name << endl;
		cout << "Lastname : " << lastname << endl;
		cout << "Middle name : " << middlename << endl;
		cout << "Birthdate : "; birthdate.ShowInfo();
		cout << "City : " << city << endl;
		cout << "Country : " << country << endl;
		cout << "Education : " << education << endl;
		cout << "Education city : " << education_city << endl;
		cout << "Education country : " << education_country << endl;
		cout << "Group : " << group_name << endl;
	}
};

int main()
{
	Student student;
	student.Print();
	student.InputFromKeyboard();
	student.Print();

	student.setCity("Lviv");
	student.setMiddleName("Oliunyk");

	cout << student.getCity() << endl;
	cout << student.getMiddleName() << endl;

	student.Print();
   
}

