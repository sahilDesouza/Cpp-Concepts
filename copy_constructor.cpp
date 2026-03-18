

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <iostream>

using namespace std;


class copy_constructor
{

public:
    int number;
    char stringValue[50];
    double updatedValue;
    copy_constructor(copy_constructor& obj)
    {
        strcpy(stringValue, obj.stringValue);
        cout << "Copy Construtor object called and new data printing: " << obj.stringValue << "\n";
    }

    copy_constructor(int, const char *, double);

};

copy_constructor::copy_constructor(int value, const char * string, double doubleValue)
{
    number = value;
    strcpy(stringValue, string);
    updatedValue = doubleValue;
}


int main()
{
    copy_constructor obj1MainConst(10, "sahil", 1.5);

    copy_constructor obj2CopyConst(obj1MainConst);

    printf("String printed from copy constructor %s\n", obj2CopyConst.stringValue);

}

