#include<iostream>
using namespace std;
class example
{
public:
    example()
    {
        cout<<"constructor..."<<endl;
    }

    ~example()
    {
        cout<<"destructor..."<<endl;
    }
};

//int example::x=0;

int main()
{
    int a=0;
    /*if(a==0)
    {
        example eg1;
    }*/
    if(a==0)
    {
        static example eg1;
    }
    cout<<"code end..."<<endl;

}
