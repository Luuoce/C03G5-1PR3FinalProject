#include "Rentals.h"
Rentals::Rentals(Vehicle* v, customer* c) {
	vehicle = v;
	Customer = c;
	numRentals = 1;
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
Rentals& Rentals::operator+=(Vehicle*& rent) {
	numRentals += 1;
	Vehicle* temp = vehicle;
	Vehicle** vehicle = new Vehicle * [numRentals];
	vehicle[0] = temp;
	vehicle[(numRentals - 1)] = rent;
	delete[] temp;
}
ostream& operator<<(ostream& out, const Rentals& rental) {
	out << "-------Rental Info-------" << endl;
	out << "Customer Name: " << rental.Customer->gName() << endl;
	out << "Customer Address: " << rental.Customer->gAdd() << endl;
	out << "Customer Phone Number: " << rental.Customer->gPhone() << endl;
	out << "Customer ID: " << rental.Customer->gID() << endl;
	out << "Customer SIN: " << rental.Customer->gSIN() << endl;
	return out;
}