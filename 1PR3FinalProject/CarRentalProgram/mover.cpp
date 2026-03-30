#include "mover.h"
mover::mover(bool status, string employeeName, string socialSecurity, string doB, int employeeId, double salary) :Employee(employeeName, socialSecurity, doB, employeeId, salary) {
	this->status = status;
}

void mover::upStat() {
	status = !status;
}

// lots of restricted access compared to manager/owner classes
void mover::employeeInfo() {
	string choi;
	cout << *this;
	cout << endl << "Update status? (y/n): ";
	cin >> choi;
	if (tolower(choi[0]) == 'y') {
		upStat();
		cout << endl << "New status: " << "status: " << (status == true ? " Out on Delivery" : "Idle") << endl << endl;
	}
	else {
		cout << "Status unchanged." << endl << endl;
		return;
	}
}

void mover::customerInfo(customer*, int) {
	cout << "Entry Profile: Customer Info" << endl;
	cout << "No access." << endl << endl;
}

void mover::carInventory(Sedan*, SUV*, Pickup*, MoveingTruck*, int, int, int, int, int) {
	
	cout << "Entry Profile: Car Inventory" << endl;
	cout << "No access" << endl << endl;
}

void mover::ongoingRental(Rentals* rentals, int numRentals) {
	
	cout << "Mover Profile: Ongoing Rentals" << endl;

	for (int i = 0; i < numRentals; i++) {
		cout << "--------Ongoing Rentals--------" << endl;
		cout << *(rentals + i) << endl << endl;
	}
}

void mover::displayPay() {
	
	cout << "Mover Profile: Pay Info" << endl;
	cout << "Salary: $" << salary << endl;
	cout << "Movers can only view their own salary" << endl << endl;
}

void mover::print(ostream& out) const {
	out << "Role: Mover" << endl
		<< "Name: " << employeeName << endl
		<< "SSN: " << socialSecurity << endl
		<< "Date of Birth: " << doB << endl
		<< "Employee ID: " << employeeId << endl
		<< "Salary: " << salary << endl
		<< "status: " << (status == true ? " Out on Delivery" : "Idle") << endl;
}



