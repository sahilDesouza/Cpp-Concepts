

#include <iostream>
using namespace std;

class vehicle
{

private:
    int speed;
    vehicle(int speedValue) : speed(speedValue)
    {
        cout << "Const Called\n";
    }
public:
    vehicle() : vehicle(10)
    {
        ;
    }

    int value()
    {
        cout << speed << "\n";
    }

};

/*
class aeroplane : private vehicle
{
    
    public:
        int height;
        aeroplane(int heightValue, int speed) : height(heightValue), vehicle(speed)
        {
            ;
        }

        int callValue()
        {
            value();
        }

};
*/

int main()
{
    //aeroplane aero(10, 20);
    //aero.callValue();
}
