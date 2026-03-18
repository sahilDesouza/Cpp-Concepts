

#include <iostream>

using namespace std;

class ComplexClass
{

private:
    double real{0.0};
    double imag{0.0};


public:

    ComplexClass(double r, double i):real(r), imag(i)
    {
        ;
    }

    ComplexClass(double r):real(r), imag(0.0)
    {
        ;
    }


    ComplexClass& operator +=(const ComplexClass& rhs)
    {
        real += rhs.real;
        imag += rhs.imag;
        return *this;
    }

    void printValues()
    {
        cout << "(" << real << ")" << "+" << "(" << imag << "i" << ")" << endl;
    }

   
};

ComplexClass operator +(const ComplexClass& lhs, const ComplexClass& rhs)
{
    ComplexClass temp{lhs};
    //updates the lhs data with rhs data
    temp += rhs;
    return temp;
}

int main()
{

    ComplexClass c1(1.1,1.1), c2(2.1, 2.2);
    ComplexClass c3 = c1 + c2;

    c3.printValues();

    ComplexClass c4 = 1 + c3;

    
}