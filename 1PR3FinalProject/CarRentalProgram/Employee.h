#pragma once
#include <string>
#include <iostream>

using namespace std;

class Employee
{
protected:
	string employeeName;//first, last
	string socialSecurity;
	string doB;//date of birth
	int employeeId;//number from 
	double salary;

public:
	
	Employee() { employeeName = socialSecurity = doB = ""; employeeId = 0; salary = 0; }
	Employee(string, string, string, int, double);

	//virtual void menu() = 0; 
	virtual void employeeInfo() = 0;
	virtual void customerInfo() = 0;
	virtual void carInventory() = 0;
	virtual void ongoingRental() = 0;
	virtual void displayPay() = 0; //restrict what information employees can see of employees under them

	virtual void print(ostream& temp) const = 0;

	friend ostream& operator<<(ostream& out, Employee& temp);

};

