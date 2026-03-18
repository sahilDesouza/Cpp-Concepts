
#include <iostream>

using namespace std;


class friendClass
{

private:
    void callFunction()
    {
        cout << "This function is called in derrived class because he is friend of BC" << endl;
    }

    friend class derrivedClassfromFriend;
    friend int function(friendClass& value);

};

class derrivedClassfromFriend 
{
public:
    void friendTestFunction(friendClass& object)
    {
        object.callFunction();
    }

    void showfriendClass2()
    {
        friendClass fobj;// = friendClass();
        fobj.callFunction();
    }

};

int function(friendClass& value)
{
    cout << "Friend of class friend\n";
}

int main()
{
    friendClass objMain;
    derrivedClassfromFriend testObject;

    testObject.friendTestFunction(objMain);

}