#ifndef RENTALS_H
#define RENTALS_H
#include "Vehicle.h"
#include "customer.h"
#include <iostream>
using namespace std;

class Rentals 
{
private:
	Vehicle* vehicle;
	customer* Customer;
	int numRentals;
public:
	Rentals(Vehicle*, customer*);
	void setvehicle(Vehicle*);
	void setCustomer(customer*);
	Vehicle* getvehicle() const;
	customer* getCustomer() const;
	Vehicle &operator+=(Vehicle*&);
	friend ostream& operator<<(ostream&, const Vehicle&);
	~Rentals();
};

#endif