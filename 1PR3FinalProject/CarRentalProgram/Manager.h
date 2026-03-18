#pragma once
#include "Employee.h"

class Manager: public Employee 
{
protected:
	string Restrictionlevel2;

public:

	Manager(string, int, double, string, string, string);

	Manager(string a, int b, double c, string d, string e, string f) {
		a = employeename;
		b = employeeid;
		c = salary;
		d = socialsecurity;
		e = dateofbirth;
		f = Restrictionlevel2;
	}

	
};
