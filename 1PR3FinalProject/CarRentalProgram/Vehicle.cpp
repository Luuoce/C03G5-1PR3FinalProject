#include "Vehicle.h"

Vehicle::Vehicle(string ma, string mo, int y, int k, double d) {

	make = ma;

	model = mo;

	year = y;

	kilo = k;

	dayrate = d;

	charge = 0;

	renttime = 0;

	rent = false;

}

double Vehicle::getcharge() {

	if (rent = true) {

		charge = renttime * dayrate;

	}

	return charge;

}