#pragma once
#include <iostream>
#include <string>
using namespace std;

class Vehicle
{

protected:

	string make, model;

	int year, kilo;
		
	double dayrate, renttime, charge; //days

	bool rent;

public:

	Vehicle(string, string, int, int, double, double, double, bool);

	Vehicle() {

		make = model = "";

		year = kilo = 0;
		
		dayrate = renttime = charge = 0;

		rent = false;

	}

	virtual double getcharge();

};

