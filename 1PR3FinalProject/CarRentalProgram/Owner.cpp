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

void Owner::employeeInfo() {
	cout << endl;
	cout << "Owner Profile: Employee INfo" << endl;
	cout << "Employee Name: " << employeeName << endl;
	cout << "SIN: " << socialSecurity << endl;
	//dob
	//employee id #
	//salary
}

void Owner::customerInfo() {
	cout << endl;
	cout << "Owner Profile: Customer Info" << endl;
	cout << "Customer history & records" << endl;
}
void Owner::carInventory() {
	cout << endl;
	cout << "Owner Profiel: Car Inventrory" << endl;
	cout << "Vehicle info, availability, and maintenance records" << endl;
}

void Owner::ongoingRental() {
	cout << endl;
	cout << "Owner Profile: All ongoing rentals" << endl;
	cout << "Viewing all active rentals" << endl;
}

void Owner::displayPay() {
	cout << endl;
	cout << "Owner Profile: Payroll" << endl;
	cout << "Salary: $" << salary << endl;
	cout << "Displays all employee salaries." << endl;
}

void Owner::print(ostream& temp) const { //temp maybe? instead of cout?
	cout << "Role:Owner" << endl;
	cout << "Employee Name: " << employeeName << endl;
	cout << "SIN: " << socialSecurity << endl;
	cout << "Date of Birth: " << doB << endl;
	cout << "Employee ID Number: " << employeeId << endl;
	cout << "Salary: $" << salary << endl;
}