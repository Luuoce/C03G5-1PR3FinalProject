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
	cout << "Owner Profile: Employee Info" << endl;
	cout << "Employee Name: " << employeeName << endl;
	cout << "SIN: " << socialSecurity << endl;
	cout << "Date of birth: " << doB << endl;
	cout << "Employee ID: " << employeeId << endl;
	cout << "Salary: " << salary << endl;
}

void Owner::customerInfo(customer* c, int numofCustomers) {
	cout << endl;
	cout << "Owner Profile: Customer Info" << endl;
	for (int i = 0; i < numofCustomers; i++) {
		cout << c[i];
	}
}
void Owner::carInventory(Sedan* sedan, SUV* suv, Pickup* pickup, MoveingTruck* moTruck, int sedanAmount, int suvAmount, int pickupAmount, int moTruckAmount, int carInOption) {
	cout << endl;
	cout << "Owner Profile: Car Inventrory" << endl;
	switch (carInOption) {
	case 1:
		cout << "-------Vehicle Inventory-------" << endl;
		for (int i = 0; i < pickupAmount; i++) {
			cout << "*****New Vehicle*****" << endl;
			cout << *(pickup + i) << endl;
		}
		break;

	case 2:
		cout << "-------Vehicle Inventory-------" << endl;
		for (int i = 0; i < sedanAmount; i++) {
			cout << "*****New Vehicle*****" << endl;
			cout << *(sedan + i) << endl;
		}
		break;

	case 3:
		cout << "-------Vehicle Inventory-------" << endl;
		for (int i = 0; i < suvAmount; i++) {
			cout << "*****New Vehicle*****" << endl;
			cout << *(suv + i) << endl;
		}
		break;

	case 4:
		cout << "-------Vehicle Inventory-------" << endl;
		for (int i = 0; i < moTruckAmount; i++) {
			cout << "*****New Vehicle*****" << endl;
			cout << *(moTruck + i) << endl;
		}
		break;
		cout << endl;
	}
}

void Owner::ongoingRental(Rentals* rentals, int numRentals) {
	cout << endl;
	cout << "Owner Profile: All ongoing rentals" << endl;
	cout << "Viewing all active rentals" << endl;
	for (int i = 0; i < numRentals; i++) {
		cout << "--------Ongoing Rentals--------" << endl;
		cout << *(rentals + i);
		cout << endl;
	}
}

void Owner::displayPay() {
	cout << endl;
	cout << "Owner Profile: Payroll" << endl;
	cout << "Salary: $" << salary << endl;
}

void Owner::print(ostream& temp) const { 
	temp << "Role: Owner" << endl;
	temp << "Employee Name: " << employeeName << endl;
	temp << "SIN: " << socialSecurity << endl;
	temp << "Date of Birth: " << doB << endl;
	temp << "Employee ID Number: " << employeeId << endl;
	temp << "Salary: $" << salary << endl;
}