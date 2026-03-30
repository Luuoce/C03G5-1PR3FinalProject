#ifndef MOVEINGTRUCK_H
#define MOVEINGTRUCK_H
#include "Vehicle.h"
#include <iostream>
//inheritance of vehicle class
class MoveingTruck : public Vehicle
{
private:
	//additional members
	double weightCap;
	double cargoLength, cargoWidth, cargoHeight;
	double cargoArea;
public:
	MoveingTruck();
	MoveingTruck(double, double, double, double, string, string, int, int, int, double, int);
	//for calculating the cargo area from length width and height
	void CargoAreaCalc();
	//for outputing to the user 
	friend ostream& operator<<(ostream&, const MoveingTruck&);
};

#endif