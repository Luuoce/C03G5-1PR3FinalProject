#ifndef RENTALS_H
#define RENTALS_H
//Aggregation classes
#include "Sedan.h"
#include "Pickup.h"
#include "MoveingTruck.h"
#include "SUV.h"
#include "customer.h"
#include <iostream>
using namespace std;


class Rentals 
{
protected:
	//various aggregation and regular members 
	Pickup pickup[10];
	Sedan sedan[10];
	SUV suv[10];
	MoveingTruck moTruck[10];
	customer Customer;
	int numRentals;
	int numPickup;
	int numSedan;
	int numSUV;
	int numMoTruck;
	int idNum;
public:
	Rentals();
	Rentals(customer, int);
	//for setting the initial vehicle 
	void setpickup(Pickup, int);
	void setsedan(Sedan, int);
	void setsuv(SUV, int);
	void setmoTruck(MoveingTruck, int);

	Pickup getpickup() const;
	Sedan getsedan() const;
	SUV getsuv() const;
	MoveingTruck getmoTruck() const;
	customer getCustomer() const;

	//overload operator to add additional vehciles
	Rentals& operator+=(const Pickup&);
	Rentals& operator+=(const Sedan&);
	Rentals& operator+=(const SUV&);
	Rentals& operator+=(const MoveingTruck&);
	//for outputting ongoing rentals
	friend ostream& operator<<(ostream&, const Rentals&);
	//~Rentals();
};

#endif