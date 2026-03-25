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
	cout << "Date of birth: " << doB << endl;
	cout << "Employee ID: " << employeeId << endl;
	cout << "Salary: " << salary << endl;
}

void Owner::customerInfo(customer* c, int numofCustomers) {
	cout << endl;
	cout << "Owner Profile: Customer Info" << endl;
	for (int i = 0; i < numofCustomers; i++) {
		cout << c[numofCustomers];
	}
}
void Owner::carInventory(Sedan* sedan, SUV* suv, Pickup* pickup, MoveingTruck* moTruck, int sedanAmount, int suvAmount, int pickupAmount, int moTruckAmount, int carInOption) {
	cout << endl;
	cout << "Owner Profile: Car Inventrory" << endl;

	
}

void Owner::ongoingRental(Rentals* r) {
	cout << endl;
	cout << "Owner Profile: All ongoing rentals" << endl;
	cout << "Viewing all active rentals" << endl;
}

void Owner::displayPay() {
	cout << endl;
	cout << "Owner Profile: Payroll" << endl;
	cout << "Salary: $" << salary << endl;
}

void Owner::print(ostream& temp) const { 
	temp << "Role:Owner" << endl;
	temp << "Employee Name: " << employeeName << endl;
	temp << "SIN: " << socialSecurity << endl;
	temp << "Date of Birth: " << doB << endl;
	temp << "Employee ID Number: " << employeeId << endl;
	temp << "Salary: $" << salary << endl;
}