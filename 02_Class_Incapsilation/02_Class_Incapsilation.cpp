
#include <iostream>
using namespace std;

class Student
{
private:
	//data members.
	string name;
	int marks[3];
public:
	//setter 
	void setName(string name)
	{
		this->name = name;
		//(*this).name = name;
	}
	void setMark(int mark, int index)
	{
		if (mark < 0 || mark > 12)
		{
			mark = 0;
		}
		marks[index] = mark;
	}
	 
	// getter
	string getName()
	{
		return name;
	}
	int getMark(int index)
	{
		return marks[index];
	}




	float getAverage()//member function. методи
	{
		float suma = 0;
		for (int i = 0; i < 3; i++)
		{
			suma += marks[i];
		}
		return (float)suma / 3;
	}
	void InputFromKeyboard()
	{
		cout << "Enter name : "; cin >> name;
		for (int i = 0; i < 3; i++)
		{
			cout << "Enter mark : "; cin >> marks[i];
		}
	}
	void Print()
	{
		cout << "Name : " << name << endl;
		cout << "Marks : ";
		for (int i = 0; i < 3; i++)
		{
			cout << marks[i] << " ";
		}
		cout << endl;
	}
};


int main()
{
	
	int a;//varialbe
	int d;
	int r;
	float b;
	Student st;//object
	//Student* pointer = new Student();
	//cout << pointer << endl;//address
	//cout << (*pointer).getName() << endl;//address
	st.setName("Kolya");
	st.setMark(12, 0);
	st.setMark(11, 1);
	st.setMark(10, 2);

	cout << "Name : " << st.getName() << " Marks : " <<
		st.getMark(0) << " " << st.getMark(1) << " " << st.getMark(2) 
		<< " " << endl;

	cout << "Avearge Mark : " << st.getAverage() << endl;


	Student st1;
	st1.InputFromKeyboard();
	st1.Print();


   


}

