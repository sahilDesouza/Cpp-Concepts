

#include <stdio.h>
#include <iostream>
#include <string.h>

using namespace std;

class mainInterfaceClass
{
	public:
		virtual void shape() = 0;
};

class rectangleShape : public mainInterfaceClass
{
	public:
		virtual void shape()
		{
			cout << "Rectangle\n";
		}
};
class squareShape : public mainInterfaceClass
{
	public:
		virtual void shape()
		{
			cout << "Square\n";
		}
};
class circleShape : public mainInterfaceClass
{
	public:
		virtual void shape()
		{
			cout << "Circle\n";
		}
};

int main()
{
	rectangleShape * ptrRectangleShape = new rectangleShape;
	squareShape * ptrsquareShape = new squareShape;
	circleShape * ptrcircleShape = new circleShape;
	
	//mainInterfaceClass mainInterfaceClas; //object of abs class is not allowed

	mainInterfaceClass * ptrmainInterfaceClass[3] = {ptrRectangleShape, ptrsquareShape, ptrcircleShape};

	ptrmainInterfaceClass[1]->shape();


}