#include<iostream>
using namespace std;

///abstract class
class shape
{
public:

    virtual void draw() = 0;///abstract funxtion,pure virtual function;

};

class circle : public shape
{
public:
    void draw()
    {
        cout<<"Draw circle"<<endl;
    }
};

class square : public shape
{
public:
    void draw()
    {
        cout<<"Draw square"<<endl;
    }
};
int main()
{
    circle c1;
    c1.draw();

    square s1;
    s1.draw();

    //shape S1;
    //S1.draw();

}
