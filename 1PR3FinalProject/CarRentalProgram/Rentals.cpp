#include "Rentals.h"
Rentals::Rentals(Vehicle* v, customer* c) {
	vehicle = v;
	Customer = c;
}
void Rentals::setvehicle(Vehicle* v) {
	vehicle = v;
}
void Rentals::setCustomer(customer* c) {
	Customer = c;
}
Vehicle* Rentals::getvehicle() const {
	return vehicle;
}
customer* Rentals::getCustomer() const {
	return Customer;
}
Rentals::~Rentals() {
	cout << "The Rental for " << Customer->gName() << " has ended" << endl;
}