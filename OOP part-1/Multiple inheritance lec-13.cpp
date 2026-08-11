#include<iostream>
using namespace std;
class Teacher
{
public:
    int salary;
    string subject;
};

class student
{
public:
    int rollno;
    float cgpa;
};

class TA : public Teacher, public student
{
public:
    string name;

};
int main()
{
    TA ta1;
    ta1.name = "Tonmoy";
    ta1.subject = "C++";
    ta1.cgpa = 3.00;
    ta1.salary =  2000;


    cout<<ta1.name<<endl;
    cout<<ta1.subject<<endl;
    cout<<ta1.cgpa<<endl;
    cout<<ta1.salary<<endl;
}
