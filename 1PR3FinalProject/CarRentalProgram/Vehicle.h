#pragma once
#include <iostream>
#include <string>
using namespace std;

class Vehicle
{

protected:

	string make, model;

	int year, kilo, seat;
		
	double dayrate, renttime, charge; //days

	bool rent;

public:

	Vehicle(string, string, int, int, int, double);

	Vehicle() {

		make = model = "";

		year = kilo = seat = 0;
		
		dayrate = renttime = charge = 0;

		rent = false;

	}

	virtual double getcharge();

};

