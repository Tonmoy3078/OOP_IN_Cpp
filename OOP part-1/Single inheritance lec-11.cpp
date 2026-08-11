#include<iostream>
using namespace std;
class animal
{
public:
    string color;
    void eat()
    {
       cout<<"Eats : " <<endl;
    }
    void breaths()
    {
        cout<<"Breaths : " <<endl;
    }
};

class fish : public animal
{
    public:
    int fins;
    void swim()
    {
        cout<<"swim"<<endl;
    }
};
int main()
{
    fish f1;
    f1.fins = 3;
    cout<<f1.fins<<endl;
    f1.swim();

    //inheritance;
    f1.eat();
    f1.breaths();

}
