#ifndef SEDAN_H
#define SEDAN_H
#include "Vehicle.h"
//inhertance from vehicle class
class Sedan: public Vehicle
{
private:
	//additional members
	bool hatchback;
public:
	Sedan();
	Sedan(bool, string, string, int, int, int, double, int);
	//for outputting vehicle information to the user
	friend ostream& operator<<(ostream&, const Sedan&);
};

#endif