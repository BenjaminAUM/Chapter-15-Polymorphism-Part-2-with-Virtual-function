// 4-1-26 Chapter 15 Smart Delivery Notif Sys
#include <iostream>
using namespace std;

//Parent Class for base Notification's
class Notification
{
	public:
		virtual void sendMessage()
		{
			cout << "Standard Message in Base Class" << endl;
		}
};

//Child Class for Email Notificaton's
class EmailNotification : public Notification
{
	public:
		//Function override if an Email is received
		void sendMessage()
		{
			cout << "Sending Email Notification" << endl;
		}
};

//Child Class for Phone Notification's
class SMSNotification : public Notification
{
	public:
		//Function override if an SMS is received
		void sendMessage()
		{
			cout << "Sending SMS Notification" << endl;
		}
};

int main()
{
	Notification *notif_pointer;
	EmailNotification Email;
	SMSNotification SMS;

	//Pointer call Outputs Child function
	notif_pointer = &Email;
	notif_pointer->sendMessage();

	//Pointer call Outputs Child function
	notif_pointer = &SMS;
	notif_pointer->sendMessage();

	return 0;
}