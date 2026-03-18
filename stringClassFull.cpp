

#include <iostream>
#include <string.h>
using namespace std;


class String
{
private:
    
public:

    int size;
    char * stringValue;
    int indexString = 0;
    //parameterized const
    String(const string & strValue) : size(strValue.size())
    {
        stringValue = new char[size];

        strcpy(stringValue, strValue.c_str());
    }

    //Default constructor
    String() = delete;
   
    //copy constructor
    String(const String &strObject) : size(strObject.size)
    {
        cout << "Calling copy constructor\n";

        //deep copying
        stringValue = new char[size];
        while(stringValue[indexString++] = strObject.stringValue[indexString]);

        //shallow copying
        // stringValue = strObject.stringValue; 
    }
    
    String& operator =(const String& strArg)
    {
        cout << "Inside operator function\n";
        
        //check to ensure same object value not passed in itself
        if(&strArg != this)
        {
            //shallow copying
            //stringValue = strArg.stringValue;

            //delete old memory if parameterised constructor is called when obj init
            delete[] stringValue;
            stringValue = new char[strArg.size];

            size = strArg.size;
            while(stringValue[indexString++] = strArg.stringValue[indexString]);

            
        }
        //returning *this here thats why return type is reference &
        return *this;
    }
    ~String()
    {
        cout << "Destructor Called\n";
        delete[] stringValue;
    }

    int length()
    {
        return size;
    }
    friend String operator +(const String& strArg1, const String& strArg2);

    // //for updating a + b here in this case a object is updated
    // String operator +(const String& strArg)
    // {
    //     strcat(stringValue, strArg.stringValue);
    //     return *this;
    // }
    
    

};

String operator +(const String& strArg1, const String& strArg2)
{
    //strcat(stringValue, strArg.stringValue);
    //return *this;
    String tempObj("");
    strcat(tempObj.stringValue, strArg1.stringValue);
    strcat(tempObj.stringValue, strArg2.stringValue);
    return tempObj;
}

int main()
{
    String str1("1"s);
    String str2("2"s);
    String str3(str2); 
    String str4("4");
    String str5(""); 
    cout << str1.length() << endl;
    cout << str2.length() << endl;
    cout << str3.length() << endl;
    
    str4 = str2;


    str5 = str1 + str2;
    cout << str5.stringValue << endl;
    cout << str1.stringValue << endl;
}
