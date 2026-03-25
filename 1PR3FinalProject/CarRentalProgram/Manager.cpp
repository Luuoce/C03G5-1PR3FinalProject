#include "Manager.h"

void Manager::addEmployeeSupervision(string a) {
	if (employeecount < 10) {
		employeeSupervision[employeecount] = a;
		employeecount++;
	}
	else {
		cout << "Can't supervise more than 10 employees" << endl;
	}	
}

void Manager::showEmployeeSupervision() const {
	cout << endl;
	cout << "Supervised employees: " << endl;

	if (employeecount == 0) {
		cout << "No employees are being supervised" << endl;
	}
	else {
		for (int i = 0; i < employeecount; i++) {
			cout << i + 1 << ". " << employeeSupervision[i] << endl;
		}
	}
}


void Manager::employeeInfo() {
	cout << endl;
	cout << "Manager Profile: Employee Info" << endl;
	cout << "Employee Name: " << employeeName << endl;
	cout << "Employee ID: " << employeeId << endl;
	cout << "Managers cannot view employee SIN, DOB, or salary" << endl;
}

void Manager::customerInfo() {
	cout << endl;
	cout << "Manager Profile: Customer Info" << endl;
	cout << "Customer history & records" << endl;
}

void Manager::carInventory() {
	cout << endl;
	cout << "Manager Profile: Car Inventory" << endl;
	cout << "Managers can view available vehicles and status." << endl;
}

void Manager::ongoingRental() {
	cout << endl;
	cout << "Manager Profile: All ongoing rentals" << endl;
	cout << "Viewing all active rentals" << endl;
}

void Manager::displayPay() {
	cout << endl;
	cout << "Manager Profile: Payroll Info" << endl;
	cout << "Salary: $" << salary << endl;
	cout << "Managers can only view their own salary." << endl;
}

void Manager::print(ostream& temp) const {
	temp << "Role: Manager" << endl;
	temp << "Employee Name: " << employeeName << endl;
	temp << "Employee ID: " << employeeId << endl;
	temp << "Salary: $" << salary << endl;
	temp << "Number of supervised employees: " << employeecount << endl;
}