// 4-1-26 Chapter 15 Smart Home Appliance Control
#include <iostream>
using namespace std;

//Base class for Appliances
class Appliance
{
	public:
		//Pure Virtual function
		virtual void turnOn() = 0;
};

//Child class for Fan's only
class Fan : public Appliance
{
	public:
		//Child function for fans
		void turnOn()
		{
			cout << "Fan starts rotating" << endl;
		}
};

//Child class for AC units only
class AirConditioner : public Appliance
{
	public:
		//Child Function for AC
		void turnOn()
		{
			cout << "AC starts Cooling" << endl;
		}
};

int main()
{
	AirConditioner ac;
	Fan fan;

	//Function call for both AC & Fan
	fan.turnOn();
	ac.turnOn();

	return 0;
}