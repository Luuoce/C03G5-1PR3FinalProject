#ifndef SEDAN_H
#define SEDAN_H
#include "Vehicle.h"

class Sedan:Vehicle
{
private:
	bool hatchback;
public:
	Sedan(bool, string, string, int, int, double);

	friend ostream& operator<<(ostream&, Sedan&);
};

#endif