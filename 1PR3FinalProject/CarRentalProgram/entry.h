#pragma once
#include "Employee.h"
class entry : public Employee
{
protected:

public:
	entry(string, int, double, string, string);

	entry(string a, int b, double c, string d, string e) {
		a = employeename;
		b = employeeid;
		c = salary;
		d = socialsecurity;
		e = dateofbirth;
	}

	virtual void print(ostream& temp) const;
};

