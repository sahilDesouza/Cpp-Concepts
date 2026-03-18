

#include <iostream>
using namespace std; 

void function(int &x);

int main()
{
	int age, money;
	cout <<"sahil: ";
	//cin >> age >> money;
	cout << "my age is " << age << " and i have " << money << " Rupees" << endl;


	auto str = "sahil"s;
	//char * str = "sahil";
	auto str2 = str.begin();
	cout << *str2;

	const int &y = 10;
	//static int z = y; //allowed only in c++
	//function(y);
	//cout << "\n" << y << "\n";

	auto i = y;
	printf("%d\n", i);
	/*
	int m = 10;
	if(m++)
	{
		int m = 10;
		printf("%d\n", m);
	}
	//printf("%d\n", m);
	*/

}

void function(int &x)
{
	x++;
	
}

