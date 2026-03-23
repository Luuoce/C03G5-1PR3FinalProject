#pragma once
#include "Employee.h"

class Manager: public Employee 
{
protected:

public:

	Manager() {
		employeeName = "";
		employeeId = 0;
		salary = 0;
		socialSecurity = "";
		doB = "";
	}

	Manager(string a, int b, double c, string d, string e) {
		employeeName = a;
		employeeId = b;
		salary = c;
		socialSecurity = d;
		doB = e;
	}

	virtual void print(ostream& temp) const;
};
