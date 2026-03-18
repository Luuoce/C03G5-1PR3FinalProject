#include "mover.h"
mover::mover(bool status, string employeeName, string socialSecurity, string doB, int employeeId, double salary) :Employee(employeeName, socialSecurity, doB, employeeId, salary) {
	this->status = status;
}

void mover::upStat() {
	status = !status;
}

void mover::displayPay() {
	cout << "Your salary is " << salary << endl;
}

void mover::menu() {
	string choice;
	int choi;


	cout << "Enter Number on the left to choose..." << endl
		<< "(1) Check Pay" << endl
		<< "(2) Update Status" << endl
		<< "(3) Exit" << endl;

	cin >> choice;
	choi = stoi(choice);

	switch (choi) {
	case 1: 
		displayPay();

	case 2: 
		cout << "Status updated to" << (status = true ? "Out on Delivery" : "Idle") << endl;

	case 3:

	}
	
}

ostream& operator<<(ostream& out, mover& temp) {
	out << "Name: " << temp.employeeName << endl
		<< "SSN: " << temp.socialSecurity << endl
		<< "Date of Birth: " << temp.doB << endl
		<< "Employee ID: " << temp.employeeId << endl
		<< "Salary: " << temp.salary << endl
		<< "Status: " << (temp.status = true ? "Out on Delivery" : "Idle") << endl;

	return out;
}

