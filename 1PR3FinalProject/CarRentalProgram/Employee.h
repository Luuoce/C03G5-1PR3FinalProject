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
	
	Employee() { employeename = socialsecurity = doB = ""; employeeid = 0; salary = 0; }
	Employee(string, string, string, int, double);

	//void DisplayPay();
	//void DisplayPay(string, int, double);

	virtual void menu() = 0; //to display the correct menu and functions for the program
	virtual void displayPay() = 0; //overwrite in derived functions because different employees have different pay

	virtual friend ostream& operator<<(ostream&, Employee&);

	//void AccessEmployeeInfo(string, int, double);

	



};

