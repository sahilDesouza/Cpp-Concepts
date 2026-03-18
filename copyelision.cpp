
#include <iostream>

using namespace std;

class copyelision
{

public:
    copyelision()
    {
        cout << "default constructor\n";
    }

    copyelision(const copyelision& copiedVariable)
    {
        cout << "copy constructor\n";
    }




    ~copyelision();
};

copyelision function()
{
    return copyelision();
}



int main()
{
    
    copyelision obj = function();

    
}