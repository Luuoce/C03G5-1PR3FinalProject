#ifndef SEDAN_H
#define SEDAN_H
#include "Vehicle.h"

class Sedan: public Vehicle
{
private:
	bool hatchback;
public:
	Sedan();
	Sedan(bool, string, string, int, int, int, double, int);

	friend ostream& operator<<(ostream&, const Sedan&);
};

#endif