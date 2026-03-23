#ifndef MOVEINGTRUCK_H
#define MOVEINGTRUCK_H
#include "Vehicle.h"
#include <iostream>

class MoveingTruck
{
private:
	double weightCap;
	double cargoLength, cargoWidth, cargoHeight;
	Vehicle* vehicle;
	double cargoArea;
public:
	MoveingTruck(double, double, double, double, Vehicle*);
	void setweightCap(double);
	void setcargoLength(double);
	void setcargoWidth(double);
	void setcargoHeight(double);
	void setvehicle(Vehicle*);

	double getweightCap() const;
	double getcargoLength() const;
	double getcargoWidth() const;
	double getcargoHeight() const;
	Vehicle* getvehicle() const;
	double getcargoArea() const;
	void CargoAreaCalc();

	friend ostream& operator<<(ostream&, const MoveingTruck&);
};

#endif