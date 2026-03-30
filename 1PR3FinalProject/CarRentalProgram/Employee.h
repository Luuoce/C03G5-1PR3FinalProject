#pragma once
#include <string>
#include <iostream>
#include "customer.h"
#include "Vehicle.h"
#include "Rentals.h"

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
	
	string gName() const { return employeeName; } 
	string gSocial() const { return socialSecurity; }
	string gDoB() const { return doB; }
	int gId() const { return employeeId; }
	double gSalary() const { return salary; }

	//virtual void menu() = 0; 
	virtual void employeeInfo() = 0;	//restrict what information employees can see of employees under them
	virtual void customerInfo(customer*, int) = 0;
	virtual void carInventory(Sedan*, SUV*, Pickup*, MoveingTruck*, int, int, int, int, int) = 0;
	virtual void ongoingRental(Rentals*, int) = 0;
	virtual void displayPay() = 0; 

	virtual void print(ostream& temp) const = 0;
	 
	friend ostream& operator<<(ostream& out, Employee& temp);

};

