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

	string gName() const { return name; }
	string gAdd() const{ return address; }
	int gPhone() const{ return phoneNum; }
	int gSIN() const{ return SIN; }
	int gID() const{ return ID; }

	friend ostream& operator<<(ostream&, const customer&);

	~customer(){}
};

