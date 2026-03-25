#pragma once
#include "Employee.h"

class entry : public Employee
{
protected:
	int rentalsProcessed; //counts # of rentals proccessed by worker

public:
	entry() {
		employeeName = "";
		employeeId = 0;
		salary = 0;
		socialSecurity = "";
		doB = "";
		rentalsProcessed = 0;
	}

	entry(string a, int b, double c, string d, string e) {
		employeeName = a;
		employeeId = b;
		salary = c;
		socialSecurity = d;
		doB = e;
		rentalsProcessed = 0;
	}

	void processRental();

	virtual void employeeInfo(); // lots of restricted access compared to manager/owner classes
	virtual void customerInfo();
	virtual void carInventory();
	virtual void ongoingRental();
	virtual void displayPay();

	virtual void print(ostream& temp) const;
};