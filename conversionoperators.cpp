


#include <iostream>
#include <stdlib.h>
using namespace std; 


class conversionoperators
{

public:
    int i{42};

    //implicit caste
    // operator int() const
    // {
    //     return i;
    // }

    explicit operator int() const
    {
        return i;
    }
};



int main()
{
    conversionoperators obj;

    //cout << obj << endl; //error
    cout << static_cast<int> (obj) << endl;
}
