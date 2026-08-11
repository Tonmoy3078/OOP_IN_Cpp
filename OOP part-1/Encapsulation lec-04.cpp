#include<iostream>
using namespace std;
class student
{
private:
    int roll;
    float cgpa;

public:
    void setdata(int r,float c)
    {
        r = roll;
        cgpa = c;
    }
    void display()
    {
        cout<<"ROLL : "<<roll<<endl;
        cout<<"CGPA : "<<cgpa<<endl;
    }
};
int main()
{
    student s1,s2;
    s1.setdata(124,3.03);
    s1.display();
}
