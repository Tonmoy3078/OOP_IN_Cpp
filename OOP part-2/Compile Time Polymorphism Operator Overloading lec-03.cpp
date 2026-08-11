#include<iostream>
using namespace std;
class Complex
{
    int real;
    float imaginary;
public:

    Complex(int r,float img)
    {
        real = r;
        imaginary = img;
    }

    void show()
    {
        cout<<real<<"+"<<imaginary<<"i"<<endl;
    }


    ///Operator overloading
    Complex operator +(Complex &c2)
    {
        int reReal = this->real + c2.real;
        float reImg = this->imaginary + c2.imaginary;
        Complex c3(reReal,reImg);

        //cout<<"res = ";
        //c3.show();
        return c3;
    }

};

int main()
{
    Complex c1(3,4);
    Complex c2(6,7);
    Complex c4(5,5);
    c1.show();
    c2.show();
    c4.show();

    Complex c3 = c1+c2+c4;
    c3.show();
}
