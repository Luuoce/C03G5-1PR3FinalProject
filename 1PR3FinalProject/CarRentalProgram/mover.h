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
	virtual void menu();
	virtual void displayPay();
	virtual friend ostream& operator<<(ostream&, mover&);
	virtual void print(ostream& temp) const;
	friend ostream& operator<<(ostream&, Owner&);

};

