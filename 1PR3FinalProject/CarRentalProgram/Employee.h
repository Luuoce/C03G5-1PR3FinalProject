#pragma once
#include <string>
#include <iostream>

using namespace std;

class Employee
{
protected:
	string employeename;//first, last
	int employeeid;//number from 
	double salary;
	string socialsecurity;
	string dateofbirth;



public:
	
	void DisplayPay();
	void DisplayPay(string, int, double);

	virtual void AccessEmployeeInfo();
	
	void AccessEmployeeInfo(string, int, double);

	



};

