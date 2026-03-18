#pragma once
#include "Employee.h"
class entry : public Employee
{
protected:
	string Restrictionlevel1;

public:
	entry(string, int, double, string, string, string);

	entry(string a, int b, double c, string d, string e, string f) {
		a = employeename;
		b = employeeid;
		c = salary;
		d = socialsecurity;
		e = dateofbirth;
		f = Restrictionlevel1;
	}
};

