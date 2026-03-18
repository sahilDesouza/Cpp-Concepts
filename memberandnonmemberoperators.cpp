

#include <iostream>
#include <stdlib.h>
using namespace std; 


class String
{
public:
    string s;

public:
    
    String(const char * str) : s(str) {}

    String(const string& s) : s(s) {} //copy constructor


    //friend String operator +(const String& arg1, const String& arg2);

    void printString()
    {
        cout << s << endl;
    }
};

String operator +(const String& arg1, const String& arg2)
{
    //cout << arg1.s;
    return arg1.s + arg2.s;
}

int main()
{
    String str1{"World!"}; //parametrizes const

    String str2 = "Hello" + str1;

    str2.printString();
}