#include "Rentals.h"
Rentals::Rentals(customer* c) {
	Customer = c;

	numRentals = 0;
}
void Rentals::setpickup(Pickup* p, int r) {
	pickup = p;
	numRentals++;
}
void Rentals::setsedan(Sedan* s, int r) {
	sedan = s;
	numRentals++;
}
void Rentals::setsuv(SUV* s, int r) {
	suv = s;
	numRentals++;
}
void Rentals::setmoTruck(MoveingTruck* m, int r) {
	moTruck = m;
	numRentals++;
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
	size_t size = &(pickup + 1) - pickup;
	Pickup** pickup = new Pickup * [numRentals];
	for (int i = 0; i++; i < size) {
		pickup[i] = temp;
	}
	pickup[(numRentals - 1)] = rent;
	pickup[(numRentals - 1)]->setrtime(temp->getrtime());
	delete[] temp;
}
Sedan& Rentals::operator+=(Sedan*& rent) {
	numRentals += 1;
	Sedan* temp = sedan;
	size_t size = &(sedan + 1) - sedan;
	Sedan** sedan = new Sedan * [numRentals];
	for (int i = 0; i++; i < size) {
		sedan[i] = temp;
	}
	sedan[(numRentals - 1)]->setrtime(temp->getrtime());
	delete[] temp;
}
SUV& Rentals::operator+=(SUV*& rent) {
	numRentals += 1;
	SUV* temp = suv;
	size_t size = &(suv + 1) - suv;
	SUV** suv = new SUV* [numRentals];
	for (int i = 0; i++; i < size) {
		suv[i] = temp;
	}
	suv[(numRentals - 1)] = rent;
	suv[(numRentals - 1)]->setrtime(temp->getrtime());
	delete[] temp;
}
MoveingTruck& Rentals::operator+=(MoveingTruck*& rent) {
	numRentals += 1;
	MoveingTruck* temp = moTruck;
	size_t size = &(moTruck + 1) - moTruck;
	MoveingTruck** moTruck = new MoveingTruck * [numRentals];
	for (int i = 0; i++; i < size) {
		moTruck[i] = temp;
	}
	moTruck[(numRentals - 1)] = rent;
	moTruck[(numRentals - 1)]->setrtime(temp->getrtime());
	delete[] temp;
}
ostream& operator<<(ostream& out, const Rentals& rental) {
	int vnum = 1;
	int size;
	out << "-------Rental Info-------" << endl;
	out << "Customer Name: " << rental.Customer->gName() << endl;
	out << "Customer Address: " << rental.Customer->gAdd() << endl;
	out << "Customer Phone Number: " << rental.Customer->gPhone() << endl;
	out << "Customer ID: " << rental.Customer->gID() << endl;
	out << "Customer SIN: " << rental.Customer->gSIN() << endl;
	if (rental.pickup->getmodel() != " ") {
		size = *(&rental.pickup + 1) - rental.pickup;
		for (int i = 0; i++; i < size) {
			out << "**Vehicle #" << vnum << "**" << endl;
			out << "Vehicle " << rental.pickup << endl;
			out << "Rental Time: " << rental.pickup->getrtime() << " days" << endl;
			out << "Total Vehicle Price: $" << rental.pickup->getcharge() << endl;
			vnum++;
		}
	}
	if (rental.sedan->getmodel() != " ") {
		size = *(&rental.sedan + 1) - rental.sedan;
		for (int i = 0; i++; i < size) {
			out << "**Vehicle #" << vnum << "**" << endl;
			out << "Vehicle " << rental.pickup << endl;
			out << "Rental Time: " << rental.pickup->getrtime() << " days" << endl;
			out << "Total Vehicle Price: $" << rental.pickup->getcharge() << endl;
			vnum++;
		}
	}
	if (rental.suv->getmodel() != " ") {
		size = *(&rental.suv + 1) - rental.suv;
		for (int i = 0; i++; i < size) {
			out << "**Vehicle #" << vnum << "**" << endl;
			out << "Vehicle " << rental.pickup << endl;
			out << "Rental Time: " << rental.pickup->getrtime() << " days" << endl;
			out << "Total Vehicle Price: $" << rental.pickup->getcharge() << endl;
			vnum++;
		}
	}
	if (rental.moTruck->getmodel() != " ") {
		size = *(&rental.moTruck + 1) - rental.moTruck;
		for (int i = 0; i++; i < size) {
			out << "**Vehicle #" << vnum << "**" << endl;
			out << "Vehicle " << rental.pickup << endl;
			out << "Rental Time: " << rental.pickup->getrtime() << " days" << endl;
			out << "Total Vehicle Price: $" << rental.pickup->getcharge() << endl;
			vnum++;
		}
	}
	return out;
}	