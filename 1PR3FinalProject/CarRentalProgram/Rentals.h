#ifndef RENTALS_H
#define RENTALS_H
#include "Vehicle.h"
#include "customer.h"
#include <iostream>
#include <fstream>
using namespace std;

class Rentals 
{
private:
	Vehicle* vehicle;
	customer* Customer;
	int renttime;
public:
	Rentals(Vehicle*, customer*);
	void setvehicle(Vehicle*);
	void setCustomer(customer*);
	Vehicle* getvehicle() const;
	customer* getCustomer() const;
	~Rentals();
};

#endif