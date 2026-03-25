#pragma once
#include "Employee.h"

class Manager: public Employee 
{
protected:
	string employeeSupervision[10]; //string array to hold employees that are being "supervised"
	int employeecount; //number of employees

public:

	Manager() {
		employeeName = "";
		employeeId = 0;
		salary = 0;
		socialSecurity = "";
		doB = "";
		employeecount = 0;

		for (int i = 0; i < 10; i++) { //needed in order to make sure array is empty (basically initializes to nothing/empty)
			employeeSupervision[i] = "";
		}
	}

	Manager(string a, int b, double c, string d, string e) {
		employeeName = a;
		employeeId = b;
		salary = c;
		socialSecurity = d;
		doB = e;
		employeecount = 0;

		for (int i = 0; i < 10; i++) { 
			employeeSupervision[i] = "";
		}
	}

	//Manager has access to a majority of the functions with some restrictions compared to the owner
	//Although Manager can view how many employees there are currently

	void addEmployeeSupervision(string);
	void showEmployeeSupervision() const;
	virtual void employeeInfo(); //inheritance and polymorphism.
	virtual void customerInfo();
	virtual void carInventory();
	virtual void ongoingRental();
	virtual void displayPay();

	virtual void print(ostream& temp) const;
};
