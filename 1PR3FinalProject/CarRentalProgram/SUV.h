#pragma once
#include "Vehicle.h"
#include <iostream>
class SUV : public Vehicle
{

private:

	double towCap; 

public:

	SUV(string, string, int, int, int, double, double, int);

	SUV() : Vehicle(){
		
		towCap = 0;
	}

	void settowCap(double t) { towCap = t; }

	double gettowCap() const { return towCap; }

	friend ostream& operator<<(ostream&, const SUV&);

};

