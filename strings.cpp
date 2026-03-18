
#include <iostream>
using namespace std;
#include <string.h>
#include <stdlib.h>
#include <stdarg.h>

enum status
{
	FALSE,
	TRUE
};

class engine
{
        private:
                int valve = -1;
        public:
	        char emp;
	        engine(char ch) : emp(ch)
		{
			cout << "Cns called\n";
		}

		void checkSum();
		void printSme();
};

void engine :: checkSum()
{
        printSme();
}

void engine :: printSme()
{
	cout << "checksum call his prinSme func\n";
}

int main()
{
	
	string str = "sahil";
	string str1("desouza");
	char array[7] = {'\0'};

	cout << str1 << str << "\n";
	/*
	if(str.empty() == FALSE)
	{
		printf("string object not empty\n");
		return 0;
	}
	
	printf("String object is empty\n");
	*/
	string stringArray[10];
	for (int i = 0; i < 10; i++)
	{
		memset(array, '\0', 7);
		
		stringArray[i] = "index0";
	}
	
	string s1("john"), s2{"desouza"}, s3 = "pedro";

	const char * arrayString = s1.c_str();

	printf("string -> %s\n", arrayString);



        engine eng('a');
	eng.checkSum();
	
}