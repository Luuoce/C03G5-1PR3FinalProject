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
	cout << "Supervised Employees: " << employeecount << endl;
	cout << "Managers cannot view employee SIN, DOB, or salary." << endl;
}

void Manager::customerInfo(customer* c, int numofCustomers) {
	cout << endl;
	cout << "Manager Profile: Customer Info" << endl;
	for (int i = 0; i < numofCustomers; i++) {
		cout << c[i] << endl;
	}
}

void Manager::carInventory(Sedan* sedan, SUV* suv, Pickup* pickup, MoveingTruck* moTruck,
	int sedanAmount, int suvAmount, int pickupAmount, int moTruckAmount, int carInOption) {
	cout << endl;
	cout << "Manager Profile: Car Inventory" << endl;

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

void Manager::ongoingRental(Rentals* rentals, int numRentals) {
	cout << endl;
	cout << "Manager Profile: Ongoing Rentals" << endl;

	for (int i = 0; i < numRentals; i++) {
		cout << "--------Ongoing Rentals--------" << endl;
		cout << *(rentals + i) << endl;
	}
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