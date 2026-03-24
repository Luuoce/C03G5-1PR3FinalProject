#include "Rentals.h"
Rentals::Rentals(customer* c) {
	Customer = c;
	numRentals = 1;
}
void Rentals::setpickup(Pickup* p) {
	pickup = p;
}
void Rentals::setsedan(Sedan* s) {
	sedan = s;
}
void Rentals::setsuv(SUV* s) {
	suv = s;
}
void Rentals::setmoTruck(MoveingTruck* m) {
	moTruck = m;
}
Pickup* Rentals::getpickup() const {
	return pickup;
}
Sedan* Rentals::getsedan() const {
	return sedan;
}
SUV* Rentals::getsuv() const {
	return suv;
}
MoveingTruck* Rentals::getmoTruck() const {
	return moTruck;
}
customer* Rentals::getCustomer() const {
	return Customer;
}
Rentals::~Rentals() {
	cout << "The Rental for " << Customer->gName() << " has ended" << endl;
}
Pickup& Rentals::operator+=(Pickup*& rent) {
	numRentals += 1;
	Pickup* temp = pickup;
	Pickup** pickup = new Pickup * [numRentals];
	pickup[0] = temp;
	pickup[(numRentals - 1)] = rent;
	delete[] temp;
}
Sedan& Rentals::operator+=(Sedan*& rent) {
	numRentals += 1;
	Sedan* temp = sedan;
	Sedan** sedan = new Sedan * [numRentals];
	sedan[0] = temp;
	sedan[(numRentals - 1)] = rent;
	delete[] temp;
}
SUV& Rentals::operator+=(SUV*& rent) {
	numRentals += 1;
	SUV* temp = suv;
	SUV** suv = new SUV* [numRentals];
	suv[0] = temp;
	suv[(numRentals - 1)] = rent;
	delete[] temp;
}
MoveingTruck& Rentals::operator+=(MoveingTruck*& rent) {
	numRentals += 1;
	MoveingTruck* temp = moTruck;
	MoveingTruck** moTruck = new MoveingTruck * [numRentals];
	moTruck[0] = temp;
	moTruck[(numRentals - 1)] = rent;
	delete[] temp;
}
ostream& operator<<(ostream& out, const Rentals& rental) {
	out << "-------Rental Info-------" << endl;
	out << "Customer Name: " << rental.Customer->gName() << endl;
	out << "Customer Address: " << rental.Customer->gAdd() << endl;
	out << "Customer Phone Number: " << rental.Customer->gPhone() << endl;
	out << "Customer ID: " << rental.Customer->gID() << endl;
	out << "Customer SIN: " << rental.Customer->gSIN() << endl;
	if (rental.pickup->getmodel() != " ") {

	}
	return out;
}	