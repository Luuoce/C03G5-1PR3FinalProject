#pragma once
#include "Employee.h"

class Manager: public Employee 
{
protected:

public:

	Manager(string, int, double, string, string);

	Manager(string a, int b, double c, string d, string e) {
		a = employeename;
		b = employeeid;
		c = salary;
		d = socialsecurity;
		e = dateofbirth;
	}

	virtual void print(ostream& temp) const;
};
