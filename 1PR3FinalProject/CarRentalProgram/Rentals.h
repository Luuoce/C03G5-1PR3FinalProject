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
	Pickup* pickup;
	Sedan* sedan;
	SUV* suv;
	MoveingTruck* moTruck;
	customer* Customer;
	int numRentals;
public:
	Rentals(customer*);
	void setpickup(Pickup*);
	void setsedan(Sedan*);
	void setsuv(SUV*);
	void setmoTruck(MoveingTruck*);

	Pickup* getpickup() const;
	Sedan* getsedan() const;
	SUV* getsuv() const;
	MoveingTruck* getmoTruck() const;
	customer* getCustomer() const;

	Pickup& operator+=(Pickup*&);
	Sedan& operator+=(Sedan*&);
	SUV& operator+=(SUV*&);
	Pickup& operator+=(Pickup*&);
	Sedan& operator+=(Sedan*&);
	SUV& operator+=(SUV*&);
	MoveingTruck& operator+=(MoveingTruck*&);
	friend ostream& operator<<(ostream&, const Rentals&);
	~Rentals();
};

#endif