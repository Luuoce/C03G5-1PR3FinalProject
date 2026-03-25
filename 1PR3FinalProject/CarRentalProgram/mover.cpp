#include "mover.h"
mover::mover(bool status, string employeeName, string socialSecurity, string doB, int employeeId, double salary) :Employee(employeeName, socialSecurity, doB, employeeId, salary) {
	this->status = status;
}

//*****PUT UPSTAT IN EMPLOYEE INFO***
void mover::upStat() {
	status = !status;
}

// lots of restricted access compared to manager/owner classes
void mover::employeeInfo() {

}

void mover::customerInfo() {

}

void mover::carInventory() {

}

void mover::ongoingRental() {

}

void mover::displayPay() {
	cout << "Your salary is " << salary << endl;
}

//old menu
/*void mover::menu() {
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
		cout << "Status updated to" << (status == true ? "Out on Delivery" : "Idle") << endl;

	case 3:

	}
	
}*/


void mover::print(ostream& out) const {
	out << "Name: " << employeeName << endl
		<< "SSN: " << socialSecurity << endl
		<< "Date of Birth: " << doB << endl
		<< "Employee ID: " << employeeId << endl
		<< "Salary: " << salary << endl
		<< "status: " << (status == true ? " Out on Delivery" : "Idle") << endl;
}



