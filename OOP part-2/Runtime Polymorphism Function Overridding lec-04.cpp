#include<iostream>
using namespace std;
class Parent
{
   public:
       void show()
       {
           cout<<"Parent class show"<<endl;
       }

};


class child : public Parent
{
public:
    void show()
    {
        cout<<"Child class show"<<endl;
    }
};
int main()
{
    child c1;
    c1.show();
}
