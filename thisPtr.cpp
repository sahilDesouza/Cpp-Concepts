/**
 * @file thisPtr.cpp
 * @author your sahildesouza (sahildesouza@gmail.com)
 * @brief 
 * @version 0.1
 * @date 2023-07-25
 * 
 * @copyright Copyright (c) 2023
 * 
 */

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <iostream>

using namespace std;

int& Values(int &x);

class baseClass
{
public:
	int x;
	// this->x = 10;
	void valueUpdate()
	{
		this->x = 10;
		cout<<"Memory allocated\n";
	}
	
	baseClass& functionCall(int value)
	{
		x = value;
		//baseClass * bptr; // 'this' pointer is similar to this example
		//bptr->functionCall(10);
		//this->functionCall(10);
		//returns full object value
		return *this;
	}



};

int main()
{
	/*
	void * vPtr = NULL;

	int * ptr = (int *)malloc(sizeof(int));
	*ptr = 10;
	vPtr = ptr;

	char * Cptr = (char *) vPtr;

	printf("%X\n", *Cptr);
	
	baseClass *BPtr = new baseClass();
	baseClass();
	string str("desouza");
	int x(10);
	
	BPtr->valueUpdate();
	*/

	baseClass obj;
	cout << "Address of OBJ -> "<< &obj << "\n";
	//baseClass * bPtr = obj.functionCall(20); // if return is 'this' only use pointer
	baseClass bPtr = obj.functionCall(20); //if only return '*this' then returns full value
	cout << "Address of bPtr -> "<< &bPtr << "\n";

	int x = 10;
	int &y = Values(x);
	y++;
	cout << y << "\n";
	cout << x << "\n";

	//cout << "Main Object Address" << &obj << "\nAddress from this ptr" << obj.functionCall(10);

}

int& Values(int &x)
{
	x++;
	return x;
}