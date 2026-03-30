#include "customer.h"

customer::customer(string name, string address, string phoneNum, int ID) {
	this->name = name;
	this->phoneNum = phoneNum;
	this->ID = ID;
	this->address = address;
}

ostream& operator<<(ostream& out, const customer& cust) {
	out << "Customer Name: " << cust.name << endl;
	out << "Customer Address: " << cust.address << endl;
	out << "Customer Phone Number: " << cust.phoneNum << endl;
	out << "Customer ID: " << cust.ID << endl;
	return out;
}
