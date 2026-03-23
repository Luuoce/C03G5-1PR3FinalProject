#include "Owner.h"

Owner::Owner() {
	employeeName = "";
	socialSecurity = "";
	doB = "";
	employeeId = 0; 
	salary = 0.0;
}

Owner::Owner(string employeeName, string socialSecurity, string doB, int employeeId, double salary) :Employee(employeeName, socialSecurity, doB, employeeId, salary) {

}

void Owner::displayEmployeeInfo() {

}

void Owner::print(ostream& temp) const {

}