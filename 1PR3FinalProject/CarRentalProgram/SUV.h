#pragma once
#include "Vehicle.h"
class SUV : protected Vehicle
{

private:

	double bed; //cubic inches

public:

	SUV(string, string, int, int, int, double, double);

	SUV() {

		make = model = "";

		year = kilo = seat = 0;

		dayrate = bed = 0;

		rent = false;

	}

};

