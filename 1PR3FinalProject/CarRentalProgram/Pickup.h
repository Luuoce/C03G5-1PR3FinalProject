#pragma once
#include "Vehicle.h"
class Pickup : public Vehicle
{

private:
	double bed; //cubic inches
	double towCap;
public:

	Pickup(string, string, int, int, int, double, double, double);

	Pickup() : Vehicle() {
		
		bed = 0;
		towCap = 0;
	}

	void setbed(double b) { bed = b; }
	void settowCap(double t) { towCap = t; }

	double getbed() { return bed; }
	double gettowCap() { return towCap; }
};
