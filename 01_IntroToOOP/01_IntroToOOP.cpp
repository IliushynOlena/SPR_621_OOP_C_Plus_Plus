#include <iostream>
using namespace std;
/*
* 
* int A = 5; // gloabal
struct Player // public
{
    string name;
    short age;
    int games;
    int goals;
};

void InitPlayer(Player& p)
{
    cout << "Enter name : "; cin >> p.name;
    cout << "Enter age : "; cin >> p.age;
    p.games = 0;
    p.goals = 0;
}
void PrintPlayer(Player& p)
{
    cout << "Name : " << p.name << endl;
    cout << "Age : " << p.age << endl;
    cout << "Games : " << p.games << endl;
    cout << "Goals : " << p.goals << endl;
}
void AddGame(Player& pl, int goals = 0)
{
    pl.games++;
    pl.goals += goals;
}
struct Player
{
    string name;
    short age;
    int games;
    int goals;
};
*/
class Player //private
{
private:
    string name;
    short age;
    int games;
    int goals;
public:
    void InitPlayer()
    {
        cout << "Enter name : "; cin >> name;
        cout << "Enter age : "; cin >> age;
        games = 0;
        goals = 0;
    }
    void PrintPlayer()
    {
        cout << "Name : " << name << endl;
        cout << "Age : " << age << endl;
        cout << "Games : " << games << endl;
        cout << "Goals : " << goals << endl;
    }
    void AddGame( int goals = 0)
    {
        games++;
        if (goals > 0)
            this->goals += goals;
    }
   
};

class User {
private:
    string login;
	string password;
    string email;
public:
    void Print(){}

};
int main()
{
    Player player;
    player.InitPlayer();
    player.PrintPlayer();

    player.AddGame(5);
    player.PrintPlayer();



   /* Player player;
    player.

    InitPlayer(player);
    PrintPlayer(player);

    AddGame(player, 1);
    PrintPlayer(player);
    AddGame(player, 3);
    PrintPlayer(player);
    AddGame(player);
    PrintPlayer(player);
    */

}

