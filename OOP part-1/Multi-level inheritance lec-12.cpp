#include<iostream>
using namespace std;
class animal
{
public:
    void eat()
    {
       cout<<"Eats : " <<endl;
    }
    void breaths()
    {
        cout<<"Breaths  : " <<endl;
    }
};

class Mamal : public animal
{
public:
    //string bloodtype = "warm";
    string bloodtype;
    Mamal()
    {
        bloodtype = "Warm";
    }
};

class Dog : public Mamal
{
public:
    void tailwag()
    {
        cout<<"A Dog wag it tail"<<endl;
    }
};


int main()
{
    Dog d1;

    //inheritance;
    d1.eat();
    d1.breaths();
    d1.tailwag();
    cout<<d1.bloodtype<<endl;

}
