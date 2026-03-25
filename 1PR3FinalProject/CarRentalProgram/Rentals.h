#ifndef RENTALS_H
#define RENTALS_H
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
	Pickup pickup;
	Sedan sedan;
	SUV suv;
	MoveingTruck moTruck;
	customer Customer;
	int numRentals;
	int idNum;
public:
	Rentals(customer, int);
	Rentals();
	void setpickup(Pickup, int);
	void setsedan(Sedan, int);
	void setsuv(SUV, int);
	void setmoTruck(MoveingTruck, int);

	Pickup getpickup() const;
	Sedan getsedan() const;
	SUV getsuv() const;
	MoveingTruck getmoTruck() const;
	customer getCustomer() const;

	Rentals& operator+=(const Pickup&);
	Rentals& operator+=(const Sedan&);
	Rentals& operator+=(const SUV&);
	Rentals& operator+=(const MoveingTruck&);
	friend ostream& operator<<(ostream&, const Rentals&);
	~Rentals();
};

#endif