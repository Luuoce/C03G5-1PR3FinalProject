#pragma once
#include "Employee.h"

class Owner: public Employee
{
protected:
	string Restrictionlevel3;

public:

	Owner(string, int, double, string, string, string);

	Owner(string a, int b, double c, string d, string e, string f) {
		a = employeename;
		b = employeeid;
		c = salary;
		d = socialsecurity;
		e = dateofbirth;
		f = Restrictionlevel3;
	}
};

