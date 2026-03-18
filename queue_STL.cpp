

#include <iostream>
#include <queue>
using namespace std;

void print_queue(queue<int> * value);

int main()
{
	queue<int> value;

	value.push(10);
	value.push(20);

	print_queue(&value);
}

void print_queue(queue<int> * value)
{
	/*
	while (!value->empty())
	{
		printf("popped: %d\n", value->front());
		value->pop();
		
		
	}
	
	*/
	
 	printf("%d", value->size());
	for (int i = 0; i < value->size(); i++)
	{
		printf("popped: %d\n", value->front());
		value->pop();
		
	}
	
	
	
}