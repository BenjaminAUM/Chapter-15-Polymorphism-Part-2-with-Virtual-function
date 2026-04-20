// 4-1-26 Chapter 15 Smart E-Comerce Management Sys
#include <iostream>
#include <string>
using namespace std;

class BillCalculator
{
	public:
		int calculateBill(int product_price, int shipping_charge)
		{
			return product_price + shipping_charge;
		}

		double calculateBill(double product_price, double tax_rate)
		{
			return product_price + (product_price * tax_rate);
		}

		double calculateBill(double product_price, double tax_rate, double discount)
		{
			return product_price + (product_price * tax_rate) - discount;
		}
};

class PaymentMethod
{
	private:
		string customer_name;
		double amount;
		int transaction_id;

	public:
		virtual void pay() = 0;

		void setPayment(string name, double amount, int trans_id)
		{
			customer_name = name;
			this->amount = amount;
			transaction_id = trans_id;
		}

		void displayPaymentDetails()
		{
			cout << "====== Payment Details ======" << endl;
			cout << "Customer Name: " << customer_name << endl;
			cout << "Transaction ID: " << transaction_id << endl;
			cout << "Amount: " << amount << endl;
		}
};

class UPIPayment : public PaymentMethod
{
	private:
		int upi_id;

	public:
		void setUPI(int user_upi)
		{
			upi_id = user_upi;
		}

		void pay()
		{
			cout << "Payment Method: UPI" << endl;
			cout << "UPI ID: " << upi_id << endl;
			cout << "UPI Payment successful" << endl;
		}
};

class CardPayment : public PaymentMethod
{
	private:
		string bank_name;

	public:
		void setCard_Details(string bank)
		{
			bank_name = bank;
		}

		void pay()
		{
			cout << "Payment Method: Card" << endl;
			cout << "Bank Name: " << bank_name << endl;
			cout << "Card Payment successful" << endl;
		}
};

class WalletPayment : public PaymentMethod
{
	private:
		string wallet_name;

	public:
		void setWallet_Details(string wallet)
		{
			wallet_name = wallet;
		}

		void pay()
		{
			cout << "Payment Method: Wallet" << endl;
			cout << "Wallet Name: " << wallet_name << endl;
			cout << "Wallet Payment successful" << endl;
		}
};

int main()
{
	BillCalculator bill_object;
	string name;
	string payment_method;
	int product_price;
	int shipping_charge;
	double discount;
	double amount;
	double tax_rate;
	int transaction_id;
	int upi_id;
	string bank_name;
	string wallet_name;
	PaymentMethod* payment_pointer;
	UPIPayment upi_object;
	CardPayment card_object;
	WalletPayment wallet_object;


	cout << "====== E-Commerce Bill & Payment System ======" << endl;
	cout << "Enter Customer Name: ";
	getline(cin, name);

	cout << "Enter Product Price: ";
	cin >> product_price;

	cout << "Enter Shipping Charge: ";
	cin >> shipping_charge;

	cout << "Enter Tax Rate: ";
	cin >> tax_rate;

	cout << "Enter Discount: ";
	cin >> discount;

	int total_bill = bill_object.calculateBill(product_price, shipping_charge);
	double total_bill_with_tax = bill_object.calculateBill((double)total_bill, tax_rate);
	double final_total = bill_object.calculateBill((double) total_bill, tax_rate, discount);

	cout << "====== Bill Details ======" << endl;
	cout << "Customer Name: " << name << endl;
	cout << "Total using product price and shipping: " << total_bill << endl;
	cout << "Total with tax added: " << total_bill_with_tax << endl;
	cout << "Total with tax added and discount applied: " << final_total << endl;

	cin.ignore();

	cout << "Payment Method? (Wallet/UPI/Card): ";
	getline(cin, payment_method);

	if (payment_method == "Wallet")
	{
		cout << "Enter Wallet Name: ";
		getline(cin, wallet_name);

		payment_pointer 
	}
	else if (payment_method == "UPI")
	{
		cout << "Enter UPI ID: ";
		cin >> upi_id;
	}
	else if (payment_method == "Card")
	{
		cin.ignore();
		cout << "Enter Card Bank Name: ";
		getline(cin, bank_name);
	}
	else
	{
		cout << "Invalid Input!" << endl;
	}
}