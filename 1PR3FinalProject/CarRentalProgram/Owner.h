#pragma once
#include "Employee.h"

class Owner: public Employee
{
protected:

public:

	Owner(string, int, double, string, string);

	Owner(string a, int b, double c, string d, string e) {
		a = employeename;
		b = employeeid;
		c = salary;
		d = socialsecurity;
		e = dateofbirth;
	}


};