

#include <iostream>
#include <string.h>
#include <stdlib.h>
using namespace std;

typedef struct structure_function_call
{
	int value;
	static int variable;
	void function();
	
}func_call;

void func_call :: function()
{
	
};

int main()
{
	
	func_call* funcCallPtr = new struct structure_function_call;
	//func_call* funcCallPtr = new structure_function_call();
	//func_call* funcCallPtr = new structure_function_call[10]; only way to init array of struct
	//func_call* funcCallPtr = new structure_function_call; //this also correct

	//func_call* funcCallPtr = new func_call; //probably best way to init

	funcCallPtr->value = 19;
	cout << funcCallPtr->value << endl;
}