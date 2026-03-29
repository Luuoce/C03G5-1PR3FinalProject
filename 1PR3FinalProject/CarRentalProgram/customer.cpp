#include "customer.h"//check if works

customer::customer(string name, string address, int phoneNum, int SIN, int ID) {
	this->name = name;
	this->phoneNum = phoneNum;
	this->SIN = SIN;
	this->ID = ID;
	this->address = address;
}

ostream& operator<<(ostream& out, const customer& cust) {
	out << "Customer Name: " << cust.name << endl;
	out << "Customer Address: " << cust.address << endl;
	out << "Customer Phone Number: " << cust.phoneNum << endl;
	out << "Customer ID: " << cust.ID << endl;
	out << "Customer SIN: " << cust.SIN << endl;
	return out;
}
