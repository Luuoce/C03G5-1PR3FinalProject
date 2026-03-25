#include "entry.h"

void entry::processRental() {
	rentalsProcessed++;
	cout << "Rental process succesfully" << endl;
}

void entry::employeeInfo() {
	cout << endl;
	cout << "Entry Profile: Employee Info" << endl;
	cout << "Name: " << employeeName << endl;
	cout << "ID: " << employeeId << endl;
	cout << "Limited access for entry level employees" << endl;
}
void entry::customerInfo() {
	cout << endl;
	cout << "Entry Profile: Customer Info" << endl;
	cout << "No access." << endl;
}

void entry::carInventory() {
	cout << endl;
	cout << "Entry Profile: Car Inventory" << endl;
	cout << "Can view basic vehicle availability" << endl;
}

void entry::ongoingRental() {
	cout << endl;
	cout << "Entry Profile: Rentals" << endl;
	cout << "Limited access" << endl;
}
void entry::displayPay() {
	cout << endl;
	cout << "Entry Profile: Pay Info" << endl;
	cout << "Salary: $" << salary << endl;
	cout << "Entry employees can only view their own salary"<< endl;
}

void entry::print(ostream& temp) const { //temp? temp is a ostream& variable
	temp << "Role: Entry-Level Employee" << endl
		<< "Employee Name: " << employeeName << endl
		<< "Employee ID: " << employeeId << endl
		<< "Salary: $" << salary << endl
		<< "Rentals Processed: " << rentalsProcessed << endl;
}