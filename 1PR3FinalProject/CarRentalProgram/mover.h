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
	virtual void employeeInfo(); // lots of restricted access compared to manager/owner classes
	virtual void customerInfo();
	virtual void carInventory();
	virtual void ongoingRental();
	virtual void displayPay();
	//virtual friend ostream& operator<<(ostream&, mover&);

	virtual void print(ostream& temp) const;

};

