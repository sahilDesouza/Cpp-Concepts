
#include <iostream>
#include <stdlib.h>
#include <stdarg.h>
#include <string.h>

using namespace std;

//typename can be replaced by class
//typename used for DT only
//return here is T
template <typename T> T myMax(T x, T y)
{
    return (x > y) ? x : y;
}

//templatefunction
template <class T> void sum(T value1, T value2)
{
    cout << (value1 + value2) << "\n";
}

int main()
{
    cout << myMax<int>(3, 7) << "\n";

    sum<int>(1,2);
}