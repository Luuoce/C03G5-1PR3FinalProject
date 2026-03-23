#pragma once
#include "Vehicle.h"
#include <iostream>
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

	SUV& operator+=(Vehicle&);

	friend ostream& operator<<(ostream&, const SUV&);
	SUV(string, string, int, int, double);

};

