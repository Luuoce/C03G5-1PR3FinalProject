#pragma once
#include "Employee.h"
#include "customer.h"
#include "Vehicle.h"
#include "Rentals.h"

class Owner : public Employee
{
private:

public:
	
	Owner();

	Owner(string, string, string, int, double);


	//Owner has access to all functions and everything within them.

	void employeeInfo(); //all virtual functions //inheritance and polymorphism.
	void customerInfo(customer* c, int numofCustomers);
	void carInventory(Sedan* sedan, SUV* suv, Pickup* pickup, MoveingTruck* moTruck, int sedanAmount, int suvAmount, int pickupAmount, int moTruckAmount, int carInOption);
	void ongoingRental(Rentals*, int);
	void displayPay();

	void print(ostream& temp) const;

	~Owner() {};
};