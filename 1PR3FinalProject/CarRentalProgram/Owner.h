#pragma once
#include "Employee.h"

class Owner : public Employee
{
private:

public:
	
	Owner();

	Owner(string, string, string, int, double);

	Owner(string a, string b, string c, int d, double e) {
		employeeName = a;
		socialSecurity = b;
		doB = c;
		employeeId = d;
		salary = e;
	}

	//Owner has access to all functions and everything within them.

	virtual void employeeInfo(); //all virtual functions //inheritance and polymorphism.
	virtual void customerInfo();
	virtual void carInventory();
	virtual void ongoingRental();
	virtual void displayPay();

	virtual void print(ostream& temp) const;

	~Owner() {};
};