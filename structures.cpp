

#include <iostream>
#include <string.h>
using namespace std;

struct student
{
	static float x;
	char array[20];
	int function()
	{
		return 5;
	}
	int function2();
};

typedef struct test
{
	string names;
	string path;
	int id;
}amphTrial;

float student :: x = 10;

int student :: function2()
{
	printf("Definition for function 2 is here\n");
};

struct student function(void);
void remove_under_score(string &name);

int main()
{
	struct student s1, s2;
	
	s1 = function();
	cout << "s1 static value s1.x = " << s1.x << "\t" << "name is " << strcpy(s1.array, "Sahil") << "\n";
	s1.x++;
	//s1.x = 40;
	cout << "s2 static value s2.x = " << s2.x << "\t" << "name is " << strcpy(s1.array, "Desouza") << "\n";

	amphTrial test1;

	test1.names = "desouza";
	test1.path = "ECU1/ECU2/ECU_3";
	test1.id = 10;

	cout << "Before function->" << test1.names;
	remove_under_score(test1.names);
	cout << "\nAfter function->" << test1.names << "\n";

}

struct student function(void)
{
	struct student s1;
	s1.x = 20;
	return s1;
}

void remove_under_score(string &name)
{
	name = "sahil";
}