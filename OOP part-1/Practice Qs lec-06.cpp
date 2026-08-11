/*Create a user class with properties: id(private),username(public) & password(private).
It should be initialize in a parameterized constructor . It should have a Getter and
a setter for the password;
*/
#include<iostream>
using namespace std;
class student
{
private :
    int id;
    int password;

public:
    string username;

    student(int ID)
    {
        id = ID;
    }



    int getpass()
    {
        return password;
    }

    void setpass(int p1)
    {
        password = p1;
    }

};

int main()
{
    student s1(2402025);
    s1.username = "Tonmoy";
    s1.setpass(6010);


    cout<<"Username : "<<s1.username<<endl;
    cout<<"password : "<<s1.getpass()<<endl;
}
