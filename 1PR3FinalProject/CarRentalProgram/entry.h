#pragma once
#include "Employee.h"
#include "customer.h"
#include "Vehicle.h"
#include "Rentals.h"

class entry : public Employee
{
protected:
	int rentalsProcessed; //counts # of rentals proccessed by worker

public:
	entry() {
		employeeName = "";
		employeeId = 0;
		salary = 0;
		socialSecurity = "";
		doB = "";
		rentalsProcessed = 0;
	}

	entry(string a, int b, double c, string d, string e) {
		employeeName = a;
		employeeId = b;
		salary = c;
		socialSecurity = d;
		doB = e;
		rentalsProcessed = 0;
	}

	void processRental();

	void employeeInfo(); // lots of restricted access compared to manager/owner classes
	void customerInfo(customer* c, int numofCustomers);
	void carInventory(Sedan* sedan, SUV* suv, Pickup* pickup, MoveingTruck* moTruck,
	int sedanAmount, int suvAmount, int pickupAmount, int moTruckAmount, int carInOption);
	void ongoingRental(Rentals* rentals, int numRentals);
	void displayPay();

	void print(ostream& temp) const;
};