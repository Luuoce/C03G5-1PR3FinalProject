#pragma once
#include <iostream>
using namespace std;
class customer
{
private:
	string name, address;
	int phoneNum, SIN, ID;

public:
	customer() { name = ""; address = ""; phoneNum = 0; SIN = 0; ID = 0; }
	customer(string, string, int, int, int);

	string gName() { return name; }
	string gAdd() { return address; }
	int gPhone() { return phoneNum; }
	int gSIN() { return SIN; }
	int gID() { return ID; }

	~customer(){}
};

