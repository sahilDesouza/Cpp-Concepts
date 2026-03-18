

#include <iostream>
#include <vector>
using namespace std;


int main()
{
    string str("sahil");

    //Example 1
    string::const_iterator sItr = str.begin();

    while (sItr != str.end())
    {
       //printf("%c\n", *sItr);
       cout << *sItr;
        printf("once\n");
        ++sItr;
    }
    
    //Example 2

    for (auto cItr = str.cbegin(); cItr != str.cend(); cItr++)
    {
        /* code */
    }
    auto m = str.begin();
    *m = 'a';
    cout << str << "\n";

    //Example 3

    vector<int> vtr = {1, 2, 3, 4, 5, 6};

    for(auto itr1 : vtr) //for(auto it = vtr.begin(); it != vtr.end(); ++it) Alternate sol
    {
        cout << itr1;    //cout << *it;
    }

    
    //Example 4
    for(auto &itr2 : vtr) //for(auto it = vtr.begin(); it != vtr.end(); ++it) Alternate sol
    {
        itr2 += 2;
        cout << itr2;    //cout << *it;
    }

    for(auto &itr3 : vtr) 
    {
        cout << itr3;    
    }

    int x = 10;
    int &y = x;
    y = 20;
    cout << x;

}