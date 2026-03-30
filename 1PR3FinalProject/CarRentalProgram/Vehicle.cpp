#include "Vehicle.h"

Vehicle::Vehicle(string ma, string mo, int y, int k, int s, double d, int n) {

	make = ma;

	model = mo;

	year = y;

	kilo = k;

	seat = s;

	dayrate = d;

	vehiclenum = n;

	charge = 0;

	renttime = 0;

	rent = false;

}


double Vehicle::calccharge() {

	if (rent = true) {

		charge = renttime * dayrate;

	}

	return charge;

}