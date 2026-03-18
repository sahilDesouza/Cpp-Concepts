#include <iostream>
#include <vector>
#include <iterator>
using namespace std;

int main()
{
	std::vector<int> vectorArray = {10, 22, 36, 43, 35};
	//			      1000  4   8   12  16
	//stores pointer value
	vector<int>::iterator vectorPtr, tempPtr;

	tempPtr = vectorArray.begin();
	for (vectorPtr = vectorArray.begin(); vectorPtr < vectorArray.end(); vectorPtr++)
	{
		printf("Vector[%d]->%d\n", static_cast<int>(vectorPtr - tempPtr), *vectorPtr);
	}

	string str("Sahil");

}