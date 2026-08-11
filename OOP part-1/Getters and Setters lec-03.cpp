#include<iostream>
using namespace std;
class student
{
    string name;
    float cgpa;
public:
    void setname(string namevalue)
    {
        name = namevalue;
    }

    void setcgpa(float cgpavalue)
    {
        cgpa = cgpavalue;
    }

    string getname()
    {
        return name;
    }

    float getcgpa()
    {
        return cgpa;
    }
};

int main()
{
    student s1;
    s1.setname("Tonmoy");
    s1.setcgpa(3.03);

    cout<<"CGPA : "<<s1.getcgpa()<<endl;
    cout<<"STUDENT NAME : "<<s1.getname()<<endl;
}
