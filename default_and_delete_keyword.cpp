


#include <iostream>
#include <stdlib.h>
using namespace std; 


class defaultanddelete
{
public:
    defaultanddelete() = default;

    ~defaultanddelete() = delete; //deleted soo user forced to used user defined values




};




int main()
{
    //defaultanddelete obj;
    //obj.function(); //error
}