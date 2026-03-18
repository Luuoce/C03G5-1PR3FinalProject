#include "Vehicle.h"

Vehicle::Vehicle(string ma, string mo, int y, int k, double d, double t, double c, bool r) {

	make = ma;

	model = mo;

	year = y;

	kilo = k;

	dayrate = d;

	charge = c;

	renttime = t;

	rent = r;

}

double Vehicle::getcharge() {

	if (rent = true) {

		charge = renttime * dayrate;

	}

	return charge;

}