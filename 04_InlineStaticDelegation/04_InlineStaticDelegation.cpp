

#include <iostream>
using namespace std;
#define PI 3.14;

inline void Hello()
{
    cout << "Hello world" << endl;
}

class Human
{
private:
    string name;
    int age;
    int weight;
    static int count ;
public:
    static int getCount() { return count; }
    //ctor + TAB
    //Human()   //default constructor
    //{
    //    this->name = "no name";
    //    this->age = 0;
    //    this->weight = 0;
    //}
    
    //список ініціалізаторів
    Human() :name("no name"), age(0), weight(0) { count++; }
    //Human() :name{ "no name" }, age{ 0 }, weight{ 0 } {}


    Human(string name): Human()
    {
       
        this->name = name;
        //this->age = 0;
       //this->weight = 0;
        //count++;
    }
    Human(string name, int age):Human(name)
    {
        //this->name = name;
        this->age = age;
        //this->weight = 0;
        //count++;
    }
    Human(string name, int age, int weight):Human(name,age)
    {
        //this->name = name;
        //this->age = age;
        this->weight = weight;
        //count++;
    }
    /*
    Human(int age)
    {
        this->name = "no name";
        this->age = age;
        this->weight = 0;
    }
    Human(int weight)
    {
        this->name = "no name";
        this->age = 0;
        this->weight = weight;
    }
    Human(int age, int weight)
    {
        this->name = "no name";
        this->age = age;
        this->weight = weight;
    }
    Human(string name, int weight)
    {
        this->name = name;
        this->age = 0;
        this->weight = weight;
    }*/
    void Print()
    {
        
        cout << "Name : " << name << endl;
        cout << "Age : " << age << endl;
        cout << "Weight : " << weight << endl;
        cout << "\n_______________________________\n" << endl;
    }
    void Test()
    {
        
        cout << "Test function" << endl;
    }
    ~Human()
    {
        count--;
    }
};
int Human::count = 0;
int main()
{
 
    cout << "Count humans : " << Human::getCount() << endl;

    Human h1;
    h1.Print();
    h1.Test();


    cout << "Count humans : " << h1.getCount() << endl;

    Human h2("Oleg");
    h2.Print();
    h2.Test();

    cout << "Count humans : " << h1.getCount() << endl;
    cout << "Count humans : " << h2.getCount() << endl;


    if (true)
    {
        Human h3("Inna", 15);
        h3.Print();
        cout << "Count humans : " << h1.getCount() << endl;
        cout << "Count humans : " << h2.getCount() << endl;
        cout << "Count humans : " << h3.getCount() << endl;
    }  


    Human h4("Olga", 14, 45);
    h4.Print();
    cout << "Count humans : " << h1.getCount() << endl;
    cout << "Count humans : " << h2.getCount() << endl;
    cout << "Count humans : " << h4.getCount() << endl;

    //Human::count = 0;
    cout << "Count humans : " << Human::getCount() << endl;
    cout << "Count humans : " << h1.getCount() << endl;
    cout << "Count humans : " << h2.getCount() << endl;
    cout << "Count humans : " << h4.getCount() << endl;


   // int a = 5.3;//ініцілізація з копіюванням

    //int num(15.3);////ініцілізація пряма

    //int digit{ 10.3 };////ініцілізація уніфікована

    //cout << a << " " << num << " " << digit << endl;





    //const float pi = 3.14;
    //cout << Hello << endl;
    //cout << "Hello world" << endl;//Hello();
    //cout << pi << endl;
    //cout << 3.14;
}

