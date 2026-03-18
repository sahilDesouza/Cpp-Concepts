

#include <iostream>  
using namespace std; 
 
class Box  
{  
private:  
    static int length; 
    static int breadth;  
    static int height;  
     
public:
    
    static void setLength(int lengthValue)
    {
        length = lengthValue;
    }
    static void setBreadth(int breadthValue)
    {
        breadth = breadthValue;
    }
    static void setHeight(int heightValue)
    {
        height = heightValue;
    }
    static void print()  
    {  
        cout << "The value of the length is: " << length << endl;  
        cout << "The value of the breadth is: " << breadth << endl;  
        cout << "The value of the height is: " << height << endl;  
    }
};  
 
// initialize the static data members  
 
int Box :: length = 10;  
int Box :: breadth = 70;  
int Box :: height = 30;  
 
// Driver Code
   
int main()  
{
    Box::setBreadth(20);
    Box b, b2;  
   
    cout << "Static member function is called through Object name b: \n" << endl;  
    b.print();  

        cout << "Static member function is called through Object name b2: \n" << endl;  
    b2.print();  
     
    cout << "\nStatic member function is called through Class name: \n" << endl;  
    Box::print();  

    Box::setBreadth(50);

    cout << "Static member function is called through Object name b: \n" << endl;  
    b.print();  

        cout << "Static member function is called through Object name b2: \n" << endl;  
    b2.print();  
     
    cout << "\nStatic member function is called through Class name: \n" << endl;  
    Box::print();  
     
    return 0;  
}