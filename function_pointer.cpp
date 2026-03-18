

#include <iostream>

using namespace std;

void * voidPtrFunction(int * ptr);

//method1
//typedef void * (*fptr) ( int *);

//method 2
//void * (*fptr) ( int *) = &voidPtrFunction;

//method 3
//void * (*fptr) (int *) = voidPtrFunction;

//method4
using fptr = int * (*)(int*);

//method 5


int main()
{
    //fptr filePointer = voidPtrFunction;
    int x = 10;
    int * ptr = &x;
    //int * vptr = (int *)voidPtrFunction(ptr);
    //int * vptr = (int *)filePointer(ptr);
    int * vptr = (int *)fptr(ptr);
    printf("%d\n", *vptr);

}

void * voidPtrFunction(int * ptr)
{
    return (void *) ptr;
}