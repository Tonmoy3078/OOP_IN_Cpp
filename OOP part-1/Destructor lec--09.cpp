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

       car(car &original)
       {
           cout<<"copying original to new..\n";
           name =  original.name;
           color = original.color;

           mileage = new int;
           *mileage = *original.mileage;
       }

       ~car()
       {
           cout<<"Deleting object..\n"<<endl;
           if(mileage != NULL)
           {
               delete mileage;
               mileage = NULL;
           }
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
   ///Don't Change 12 to 15 that's proves not the same memory allocation;
   ///That's how Deep copy works;
}
