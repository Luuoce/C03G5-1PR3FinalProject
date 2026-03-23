#pragma once
#include "Vehicle.h"
#include <iostream>
class SUV : protected Vehicle
{

private:

	double bed; //cubic inches

public:

//<<<<<<< HEAD
	SUV(string, string, int, int, int, double, double);

	SUV() {

		make = model = "";

		year = kilo = seat = 0;

		dayrate = bed = 0;

		rent = false;

	}

	void setbed(double b) { bed = b; }

	double getbed() { return bed; }

	friend ostream& operator<<(ostream&, const SUV&);

};

