
#include<iostream>
using namespace std;
class Animal
{
public:
    Animal()
    {
        cout<<"Can eat"<<endl;
        cout<<"Can breath"<<endl;
    }
};

class Bird : public Animal
{
public:

    void fly()
    {
        cout<<"A bird can fly"<<endl;
    }
};

class Fish : public Animal
{
public:

    void swim()
    {
        cout<<"A Fish can swim"<<endl;
    }
};

class mamal : public Animal
{
public:

    void walk()
    {
        cout<<"A mamal can walk"<<endl;
    }
};
int main()
{
    //Bird;

    Bird b1;
    b1.fly();
    cout<<endl;


    //mamal;
    mamal m1;
    m1.walk();
    cout<<endl;


    // Fish;
    Fish f1;
    f1.swim();
    cout<<endl;

}
