#include<iostream>
using namespace std;
class car
{
   public:
       string name;
       string color;
       int *mileage;

       car(string name,string color)
       {
           this->name = name;
           this->color = color;

           mileage = new int;//Dynamic Allocation
           *mileage = 12;
       }

       /// IF we don't declare this copy constructor it will also work by default;
       /// But for deep copy we need to create out own copy constructor;
       car(car &original)
       {
           cout<<"copying original to new..\n";
           name =  original.name;
           color = original.color;

           mileage = original.mileage;
       }
};
int main()
{
   car c1("maruti","RED");

   car c2(c1);
   cout<<c2.name<<endl;
   cout<<c2.color<<endl;
   cout<<*c2.mileage<<endl;

   *c2.mileage = 15;
   cout<<*c1.mileage<<endl;
    ///Change c1.mileage 12 to 15  that's proves the same memory allocation;
   ///That's how shallow copy works;
}
