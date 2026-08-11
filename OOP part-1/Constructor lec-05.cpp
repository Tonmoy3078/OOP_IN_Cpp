#include<iostream>
using namespace std;
class car
{
    string name;
    string color;

public:
    //constructor without any parameter
    /*car()
    {
        cout<<"Constructor is called. Object being created"<<endl;
    }*/

    //constructor with parameter
    car(string nameValue,string colorValue)
    {
        name = nameValue;
        color = colorValue;
    }

    string getname()
    {
        return name;
    }

    string getcolor()
    {
        return color;
    }

    void start()
    {
        cout<<"The car is started"<<endl;
    }

    void stop()
    {
        cout<<"The car is stoped"<<endl;
    }
};
int main()
{
    car c1("ma ruti","red");
    cout<<c1.getname()<<endl;
    cout<<c1.getcolor()<<endl;

}
