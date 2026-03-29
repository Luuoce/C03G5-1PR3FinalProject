#include "entry.h"

void entry::processRental() {
	rentalsProcessed++;
	cout << "Rental processed succesfully" << endl;
}

void entry::employeeInfo() {
	cout << endl;
	cout << "Entry Profile: Employee Info" << endl;
	cout << "Name: " << employeeName << endl;
	cout << "ID: " << employeeId << endl;
	cout << "Entry employees cannot view SIN, DOB, or other employees pay" << endl;
}

void entry::customerInfo(customer* c, int numofCustomers) {
	cout << endl;
	cout << "Entry Profile: Customer Info" << endl;
	cout << "Basic customer information: " << endl;

	for (int i = 0; i < numofCustomers; i++) {
		cout << c[i] << endl;
	}
}

void entry::carInventory(Sedan* sedan, SUV* suv, Pickup* pickup, MoveingTruck* moTruck,
	int sedanAmount, int suvAmount, int pickupAmount, int moTruckAmount, int carInOption) {
	cout << endl;
	cout << "Entry Profile: Car Inventory" << endl;

	switch (carInOption) {
	case 1:
		cout << "-------Vehicle Inventory-------" << endl;
		for (int i = 0; i < pickupAmount; i++) {
			cout << "*****Vehicle*****" << endl;
			cout << *(pickup + i) << endl;
		}
		break;

	case 2:
		cout << "-------Vehicle Inventory-------" << endl;
		for (int i = 0; i < sedanAmount; i++) {
			cout << "*****Vehicle*****" << endl;
			cout << *(sedan + i) << endl;
		}
		break;

	case 3:
		cout << "-------Vehicle Inventory-------" << endl;
		for (int i = 0; i < suvAmount; i++) {
			cout << "*****Vehicle*****" << endl;
			cout << *(suv + i) << endl;
		}
		break;

	case 4:
		cout << "-------Vehicle Inventory-------" << endl;
		for (int i = 0; i < moTruckAmount; i++) {
			cout << "*****Vehicle*****" << endl;
			cout << *(moTruck + i) << endl;
		}
		break;
	
		cout << endl;
	}
}

void entry::ongoingRental(Rentals* rentals, int numRentals) {
	cout << endl;
	cout << "Entry Profile: Rentals" << endl;

	for (int i = 0; i < numRentals; i++) {
		cout << "--------Ongoing Rentals--------" << endl;
		cout << *(rentals + i) << endl;
	}
}

void entry::displayPay() {
	cout << endl;
	cout << "Entry Profile: Pay Info" << endl;
	cout << "Salary: $" << salary << endl;
	cout << "Entry employees can only view their own salary"<< endl;
}

void entry::print(ostream& temp) const { 
	temp << "Role: Entry-Level Employee" << endl;
	temp << "Employee Name: " << employeeName << endl;
	temp << "Employee ID: " << employeeId << endl;
	temp << "Salary: $" << salary << endl;
	temp << "Rentals Processed: " << rentalsProcessed << endl;
}