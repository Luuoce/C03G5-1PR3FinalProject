#pragma once
#include "Vehicle.h"
#include <iostream>
class SUV : protected Vehicle
{

private:

	double towCap; //cubic inches

public:

//<<<<<<< HEAD
	SUV(string, string, int, int, int, double, double);

	SUV() {
		Vehicle();
		towCap = 0;
	}

	void settowCap(double t) { towCap = t; }

	double gettowCap() { return towCap; }

	friend ostream& operator<<(ostream&, const SUV&);

};

