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

	virtual void employeeInfo(); //all virtual functions //inheritance and polymorphism.
	virtual void customerInfo(customer* c, int numofCustomers);
	virtual void carInventory(Sedan* sedan, SUV* suv, Pickup* pickup, MoveingTruck* moTruck, int sedanAmount, int suvAmount, int pickupAmount, int moTruckAmount, int carInOption);
	virtual void ongoingRental(Rentals*, int);
	virtual void displayPay();

	virtual void print(ostream& temp) const;

	~Owner() {};
};