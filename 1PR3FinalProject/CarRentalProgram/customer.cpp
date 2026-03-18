#include "customer.h"

customer::customer(string name, string address, int phoneNum, int SIN, int ID) {
	this->name = name;
	this->phoneNum = phoneNum;
	this->SIN = SIN;
	this->ID = ID;
	this->address = address;
}
