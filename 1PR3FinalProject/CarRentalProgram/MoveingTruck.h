#ifndef MOVEINGTRUCK_H
#define MOVEINGTRUCK_H
#include "Vehicle.h"
#include <iostream>

class MoveingTruck : public Vehicle
{
private:
	double weightCap;
	double cargoLength, cargoWidth, cargoHeight;
	double cargoArea;
public:
	MoveingTruck();
	MoveingTruck(double, double, double, double, string, string, int, int, int, double, int);
	void setweightCap(double);
	void setcargoLength(double);
	void setcargoWidth(double);
	void setcargoHeight(double);

	double getweightCap() const;
	double getcargoLength() const;
	double getcargoWidth() const;
	double getcargoHeight() const;
	double getcargoArea() const;
	void CargoAreaCalc();

	friend ostream& operator<<(ostream&, const MoveingTruck&);
};

#endif