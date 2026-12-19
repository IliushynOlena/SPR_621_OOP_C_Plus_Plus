#include <iostream>
#include <windows.h>   

using namespace std;

void gotoxy(int x, int y)
{
	COORD coordinate;
	coordinate.X = x;
	coordinate.Y = y;
	SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coordinate);
}
class Rectanglee{};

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
	int* marks;
	int countMarks;
	float average;

	float averageMark()
	{
		float summa = 0;
		for (int i = 0; i < countMarks; i++)
		{
			summa += marks[i];
		}
		return (float)summa / countMarks;
	}
public:
	//ctor + TAB - constructor
	Student()//default constructor
	{
		cout << "Default constructor" << endl;
		name = "no name";
		lastname = "no lastname";
		middlename = "no middlename";
		birthdate = { 0,0,0 };
		phone = "no phone";
		city = "no city";
		country = "no country";
		education = "no education";
		education_city = "no education city";
		education_country = "no education country";
		group_name = "no group";
		marks = nullptr;
		countMarks = 0;
		average = 0;
	}
	Student(string name)
	{
		cout << "Parametrized constructor" << endl;
		this->name = name;
		lastname = "no lastname";
		middlename = "no middlename";
		birthdate = { 0,0,0 };
		phone = "no phone";
		city = "no city";
		country = "no country";
		education = "no education";
		education_city = "no education city";
		education_country = "no education country";
		group_name = "no group";
		marks = nullptr;
		countMarks = 0;
		average = 0;
	}
	Student(string name, string lastname)
	{
		cout << "Parametrized constructor" << endl;
		this->name = name;
		this->lastname = lastname;
		middlename = "no middlename";
		birthdate = { 0,0,0 };
		phone = "no phone";
		city = "no city";
		country = "no country";
		education = "no education";
		education_city = "no education city";
		education_country = "no education country";
		group_name = "no group";
		marks = nullptr;
		countMarks = 0;
		average = 0;
	}
	Student(string name, string lastname, string middlename)
	{
		cout << "Parametrized constructor" << endl;
		this->name = name;
		this->lastname = lastname;
		this->middlename = middlename;
		birthdate = { 0,0,0 };
		phone = "no phone";
		city = "no city";
		country = "no country";
		education = "no education";
		education_city = "no education city";
		education_country = "no education country";
		group_name = "no group";
		marks = nullptr;
		countMarks = 0;
		average = 0;
	}
	Student(const Student &other)
	{
		cout << "Copy constructor " << endl;
		this->name = other.name;            //Petro   --> Petro
		this->lastname = other.lastname;    // Oliunuk --> Oliunuk
		this->middlename = other.middlename;//Muk   --> Muk
		//this->marks = other.marks;          //0x11444   ->  0x11444       
		this->countMarks = other.countMarks;
		this->marks = new int[countMarks];
		for (int i = 0; i < countMarks; i++)
		{
			this->marks[i] = other.marks[i];
		}
		this->average = other.average;
	}
	void AddMark(int mark);
	void Initialize()
	{
		name = "no name";
		lastname = "no lastname";
		middlename = "no middlename";
		birthdate = { 0,0,0 };
		phone = "no phone";
		city = "no city";
		country = "no country";
		education = "no education";
		education_city = "no education city";
		education_country = "no education country";
		group_name = "no group";
	}
	//setters
	void setMiddleName(string middlename);//prototype 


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
		//cout << "Birthdate : "; birthdate.ShowInfo();
		//cout << "City : " << city << endl;
		//cout << "Country : " << country << endl;
		//cout << "Education : " << education << endl;
		//cout << "Education city : " << education_city << endl;
		//cout << "Education country : " << education_country << endl;
		//cout << "Group : " << group_name << endl;
		cout << "Average mark : " << averageMark() << endl;
		cout << "Marks : ";
		for (int i = 0; i < countMarks; i++)
		{
			cout << marks[i] << " ";
		}cout << endl << endl;
	}
	~Student()
	{
		cout << "Destructor" << name << endl;
		delete[] marks;
	}
};

class Animal
{
	//default constructor
	//copy constructor
	//destructor
};

int main()
{

	Rectanglee r;
	/*
	Animal animal;//default constructor

	Student student;////default constructor
	//student.Initialize();
	student.Print();
	/*student.InputFromKeyboard();
	student.Print();

	student.setCity("Lviv");
	student.setMiddleName("Oliunyk");

	cout << student.getCity() << endl;
	cout << student.getMiddleName() << endl;

	student.Print();
	cout << endl;*/
	/*
	Student st1("Ivan");
	st1.Print();
	cout << endl;

	Student st2("Mukola", "Oliunuk");
	st2.Print();
	cout << endl;
	*/
	if (true)
	{
		Student st3("Petro", "Ivanchuk", "Oleksandrovich");
		gotoxy(10, 10);  st3.Print();

		st3.AddMark(12);
		st3.AddMark(11);
		st3.AddMark(10);
		st3.AddMark(7);
		st3.Print();

		cout << "\n\n Copy constructor " << endl;
		Student copy(st3);
		copy.Print();
	}
	

	

   
	
}

void Student::AddMark(int mark)
{
	int* temp = new int[countMarks + 1];
	for (int i = 0; i < countMarks; i++)
	{
		temp[i] = marks[i];
	}
	temp[countMarks] = mark;
	delete[]marks;
	marks = temp;
	countMarks++;
}

//setters
inline void Student::setMiddleName(string middlename)
{
	this->middlename = middlename;
}
