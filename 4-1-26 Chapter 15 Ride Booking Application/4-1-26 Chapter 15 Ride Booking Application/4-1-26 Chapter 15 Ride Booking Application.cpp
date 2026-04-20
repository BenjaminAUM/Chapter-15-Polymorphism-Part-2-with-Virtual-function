// 4-1-26 Chapter 15 Ride Booking Application
#include <iostream>
using namespace std;


//Abstract Class for Rides
class Ride
{
	public:
		//Pure virtual function for booking rides
		virtual void bookRide() = 0;
};

//Child Class for booking Bike Rides
class BikeRide : public Ride
{
	public:
		void bookRide()
		{
			cout << "Bike Ride has been booked" << endl;
		}
};

//Child Class for booking Car Rides
class CarRide : public Ride
{
	public:
		void bookRide()
		{
			cout << "Car Ride has been Booked" << endl;
		}
};

int main()
{
	Ride* ride_pointer;
	BikeRide bike_object;
	CarRide car_object;

	//Functions for both bike & car are called
	cout << "====== Ride Booking Service ======" << endl;
	ride_pointer = &bike_object;
	ride_pointer->bookRide();

	ride_pointer = &car_object;
	ride_pointer->bookRide();
	cout << "==================================" << endl;


	return 0;
}