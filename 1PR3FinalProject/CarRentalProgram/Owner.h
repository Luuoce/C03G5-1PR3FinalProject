#pragma once
#include "Employee.h"

class Owner : public Employee
{
private:

public:
	
	Owner();

	Owner(string, string, string, int, double);

	/*Owner(string a, string b, string c, int d, double e) {
		a = employeeName;
		b = socialSecurity;
		c = doB;
		d = employeeId;
		e = salary;
	}*/

	void displayEmployeeInfo();

	virtual void print(ostream& temp) const;

	~Owner() {};
};

	//function that displays menu, change what consists within the virtual function per different class level