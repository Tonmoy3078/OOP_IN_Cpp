#include<iostream>
using namespace std;
class example
{
public:
    static int x=0;

};

//int example::x=0;

int main()
{
    example e1;
    example e2;
    example e3;

    cout<<e1.x++<<endl;
    cout<<e2.x++<<endl;
    cout<<e3.x++<<endl;
}
