

#include <iostream>
using namespace std;


class String
{
private:
    
public:
    string str;

    //parametrized const
    String(string strValue) : str{strValue}
    {
        ;
    }

    //Default constructor
    String()
    {
        ;
    }
    
    //copy constructor
    String(String &strObject)
    {
        str = strObject.str;
        //strObject.str = "desouza"; //used to check if 1st obj was updated
    }
    
    String& operator =(const String& strArg)
    {
        str = strArg.str;
        cout << "Inside operator function\n";
        return *this;
    }
    

};

int main()
{
    String str1{"sahil"}, str3;

    String str2(str1);

    //cout << str1.str;//updates the str1 object
    
    //String str3 = str1; //Here calling default assignment operator incase assignment operator not mentioned in call

    str3 = str1; //defined A.O called here

    cout << "String to be Printed: " << str3.str << "\n";
    
}
