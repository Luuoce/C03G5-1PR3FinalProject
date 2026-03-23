#pragma once
#include "Vehicle.h"
class Pickup : protected Vehicle
{

private:

	double bed; //cubic inches

public:

	Pickup(string, string, int, int, int, double, double);

	Pickup() {

		make = model = "";

		year = kilo = seat = 0;

		dayrate = bed = 0;

		rent = false;

	}

	void setbed(double b) { bed = b; }

	double getbed() { return bed; }

};
