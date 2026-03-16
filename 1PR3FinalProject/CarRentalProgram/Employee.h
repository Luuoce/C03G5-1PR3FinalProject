#pragma once
#include <string>

using namespace std;

class Employee
{
protected:
	string employeename;//first, last
	int employeeid;//number from 
	double salary;
	string socialsecurity;
	string dateofbirth;
	string address;//mailing address of employee 
	string banknumber; //for employees to receive pay



public:
	
	virtual void Access();
	
	void Access(string, int, double);

};

