#include<iostream>
using namespace std;
class car
{
public:
    string color;
    string name;

    //By default copy constructor
    car(string color,string name)
    {
        this->color = color;
        this->name = name;
    }

    ///Customize copy constructor;
    car(car &original)
    {
        cout<<"Customize copy constructor called : "<<endl;
        color = original.color;
        name = original.name;
    }

};
int main()
{
    car c1("RED","Maruti");
    car c2(c1);

    cout<<c2.color<<endl;
    cout<<c2.name<<endl;
}
