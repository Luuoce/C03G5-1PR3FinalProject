#pragma once
#include <iostream>
using namespace std;
class customer
{
private:
	string name, address, phoneNum;
	int  ID;

public:
	customer() { name = ""; address = ""; phoneNum = ""; ID = 0; }
	customer(string, string, string, int);

	string gName() const { return name; }
	string gAdd() const{ return address; }
	string gPhone() const{ return phoneNum; }
	int gID() const{ return ID; }

	friend ostream& operator<<(ostream&, const customer&);

	~customer(){}
};

