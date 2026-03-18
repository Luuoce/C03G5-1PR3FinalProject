#include "Employee.h"
<<<<<<< HEAD
 
Employee::Employee(string employeeName, string socialSecurity, string doB, int employeeId, double salary) {
	this->employeeName = employeeName;
	this->socialSecurity = socialSecurity;
	this->doB = doB;
	this->employeeId = employeeId;
	this->salary = salary;
}

ostream& operator<<(ostream& out, Employee& temp) {
	out << "Name: " << temp.employeeName << endl
		<< "SSN: " << temp.socialSecurity << endl
		<< "Date of Birth: " << temp.doB << endl
		<< "Employee ID: " << temp.employeeId << endl
		<< "Salary: " << temp.salary << endl;

	return out;
}
=======
>>>>>>> 1aa2a8dd2415f2137e5476fe8a7625dbed652feb
