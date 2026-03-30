#pragma once
#include "Employee.h"
class mover : public Employee
{
private:
	bool status;//if theyre on the road or not

public:
	mover() { status = false; }
	mover(bool, string, string, string, int, double);

	void upStat();
	//virtual void menu();
	void employeeInfo(); // lots of restricted access compared to manager/owner classes
	void customerInfo(customer*, int);
	void carInventory(Sedan*, SUV*, Pickup*, MoveingTruck*, int, int, int, int, int);
	void ongoingRental(Rentals*, int);
	void displayPay();
	//virtual friend ostream& operator<<(ostream&, mover&);

	void print(ostream& temp) const;

};

