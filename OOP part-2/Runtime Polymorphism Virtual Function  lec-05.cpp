#include<iostream>
using namespace std;
class Parent
{
   public:
       void show()
       {
           cout<<"Parent class show"<<endl;
       }

       virtual void hello()
       {
           cout<<"Parent  hello"<<endl;
       }

};


class child : public Parent
{
public:
    void show()
    {
        cout<<"Child class show"<<endl;
    }

    void hello()
       {
           cout<<"child  hello"<<endl;
       }
};
int main()
{
    child c1;
    Parent *ptr;

    ptr = &c1;/// Run time Binding
    ptr->hello();///virtual function;
}
