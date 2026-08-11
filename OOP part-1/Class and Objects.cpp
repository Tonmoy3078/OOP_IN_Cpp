#include<iostream>
using namespace std;
class student
{
public:
    string name;
    int id;
};
int main()
{
    student s1,s2;
    s1.id = 2402027;
    s2.id = 2402028;

    s1.name = "Tonmoy";
    s2.name = "TKD";


    cout<<s1.name<<" "<<s1.id<<endl;
    cout<<s2.name<<" "<<s2.id<<endl;
}
