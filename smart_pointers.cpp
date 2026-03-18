
#include <stdio.h>
#include <iostream>
#include <string.h>
#include <stdlib.h>
#include <memory>

using namespace std;

/*
class smart_ptr
{
public:
	int x = 0;
	smart_ptr()
	{
		cout << "Constructor Created\n";
	}
	
protected:
private:
};

*/
int main()
{
	unique_ptr <int> ptr1 (new int(42));
	unique_ptr <int> ptr2 (new int(42));
	//unique_ptr <int> ptr1 {new int(42)};

	unique_ptr <int[]> arrayPtr {new int [4]};

	auto p1{ make_unique <int> (42)};
	auto p2{ make_unique <int[]>(6)};


	cout << *ptr1 << "\n";

	arrayPtr[0] = 1;
	cout << arrayPtr[0] << "\n";

	//ptr1 = ptr2;	//ERROR -> Cannot cannot be copied or assigned
	ptr1 = nullptr; //Calls on pointer member to be deleted

}