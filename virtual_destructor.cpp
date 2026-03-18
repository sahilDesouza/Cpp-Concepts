
#include <iostream>
using namespace std;

class baseClass
{

    public:
        virtual void function()
        {
            cout << "calling baseClass 'function'\n";
        }
        virtual ~baseClass()
        {
            cout << "Calling baseClass Destructor\n";
        }

};

class derrivedClass : public baseClass
{

    public:

        void function() override
        {
            cout << "calling derrivedClass 'function'\n";
        }
        ~derrivedClass()
        {
            cout << "Calling derrivedClass Destructor\n";
        }


};

int main()
{
    baseClass *baseObj = new derrivedClass();

    baseObj->function();

    delete baseObj; //static binding used here

}