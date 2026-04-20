// 4-1-26 Chapter 15 Online Food Order Tracking
#include <iostream>
using namespace std;

//Parent Class for all Orders
class OrderStatus
{
	public:
		//Base function for all orders
		virtual void showStatus()
		{
			cout << "Default Status for Base Class" << endl;
		}
};

//Child Class for Orders being prepared only
class Preparing : public OrderStatus
{
	public:
		void showStatus()
		{
			cout << "Order is being Prepared" << endl;
		}
};

//Child Class for Orders on delivery only
class OutForDelivery : public OrderStatus
{
	public:
		void showStatus()
		{
			cout << "Order is out for delivery" << endl;
		}
};

//Child Class for Delivered orders only
class Delivered : public OrderStatus
{
	public:
		void showStatus()
		{
			cout << "Order has been delivered" << endl;
		}
};

int main()
{
	OrderStatus* order_pointer;
	Preparing prep;
	OutForDelivery ofd;
	Delivered arrived;

	cout << "====== Online Order Tracking ======" << endl;
	//Base Function is overriden for Preparing function
	order_pointer = &prep;
	order_pointer->showStatus();

	//Base Function is overridden for OutForDelivery function
	order_pointer = &ofd;
	order_pointer->showStatus();

	//Base Function is overridden for Delivered function
	order_pointer = &arrived;
	order_pointer->showStatus();

	return 0;
}