

#include <iostream>
#include <memory>
#include <vector>
using namespace std;



struct student
{
    int x;
    char y;
    unique_ptr<char[]> ptr;
};

unique_ptr<student> uniqueFunctionPointer(unique_ptr<student> sptr);

int main()
{

    unique_ptr<int> p1{new int(6)}; //c++11 std
    unique_ptr<int[]> p2{new int[6]}; //c++11 std
    

    auto p3{make_unique<int>(6)};
    auto p4 = make_unique<int[]>(6); //size of array is 6 cannot init an array with any random value. here always init with 0

    cout << *p1 << endl;
    //cout << p1[0] << endl; //error
    

    for (int i = 0; i < 6; i++)
    {
        p4[i] = i;
        cout << p4[i]<< endl;
    }

    unique_ptr<int> p5{move(p1)};

    cout << *p5 << endl; //prints 6
    //unique_ptr<int[]> p6{move(p1)}; //error

    auto structPtr{make_unique<struct student>()};
    
    //auto structPtr{make_unique<student[]>(10)};
    structPtr->x = 10;
    structPtr->y = 'a';
    structPtr->ptr = make_unique<char[]>(6);

    cout << structPtr->x << " " << structPtr->y << endl;

    
    auto structPtr2 = uniqueFunctionPointer(move(structPtr));
    cout << structPtr2->x << " " << structPtr2->y << endl;
    
}

unique_ptr<student> uniqueFunctionPointer(unique_ptr<student> sptr)
{
    cout << "Again->" << sptr->x << " " << sptr->y << endl;
    return sptr; //move allocated memory to return type
}