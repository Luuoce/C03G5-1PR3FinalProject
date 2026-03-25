#include "Rentals.h"
Rentals::Rentals(customer c, int i) {
	Customer = c;
	idNum = i;
	numRentals = 0;
}
Rentals::Rentals() {
	Customer = customer();
	numRentals = 0;
}
void Rentals::setpickup(Pickup p, int r) {
	pickup = p;
	pickup.setrtime(r);
	numRentals++;
}
void Rentals::setsedan(Sedan s, int r) {
	sedan = s;
	pickup.setrtime(r);
	numRentals++;
}
void Rentals::setsuv(SUV s, int r) {
	suv = s;
	pickup.setrtime(r);
	numRentals++;
}
void Rentals::setmoTruck(MoveingTruck m, int r) {
	moTruck = m;
	pickup.setrtime(r);
	numRentals++;
}
Pickup Rentals::getpickup() const {
	return pickup;
}
Sedan Rentals::getsedan() const {
	return sedan;
}
SUV Rentals::getsuv() const {
	return suv;
}
MoveingTruck Rentals::getmoTruck() const {
	return moTruck;
}
customer Rentals::getCustomer() const {
	return Customer;
}
Rentals::~Rentals() {
	cout << "The Rental for " << Customer.gName() << " has ended" << endl;
}
Rentals& Rentals::operator+=(const Pickup& rent) {
	numRentals += 1;
	Pickup temp = pickup;
	size_t size = (&pickup + 1) - &pickup;
	Pickup* pickup = new Pickup [numRentals];
	for (int i = 0; i < size; i++) {
		pickup[i] = temp;
	}
	pickup[(numRentals - 1)] = rent;
	pickup[(numRentals - 1)].setrtime(temp.getrtime());
	delete[] &temp;
	return *this;
}
Rentals& Rentals::operator+=(const Sedan& rent) {
	numRentals += 1;
	Sedan temp = sedan;
	size_t size = (&sedan + 1) - &sedan;
	Sedan* sedan = new Sedan [numRentals];
	for (int i = 0; i < size; i++) {
		sedan[i] = temp;
	}
	sedan[(numRentals - 1)].setrtime(temp.getrtime());
	delete[] &temp;
	return *this;
}
Rentals& Rentals::operator+=(const SUV& rent) {
	numRentals += 1;
	SUV temp = suv;
	size_t size = (&suv + 1) - &suv;
	SUV* suv = new SUV [numRentals];
	for (int i = 0; i < size; i++) {
		suv[i] = temp;
	}
	suv[(numRentals - 1)] = rent;
	suv[(numRentals - 1)].setrtime(temp.getrtime());
	delete[] &temp;
	return *this;
}
Rentals& Rentals::operator+=(const MoveingTruck& rent) {
	numRentals += 1;
	MoveingTruck temp = moTruck;
	size_t size = (&moTruck + 1) - &moTruck;
	MoveingTruck* moTruck = new MoveingTruck [numRentals];
	for (int i = 0; i < size; i++) {
		moTruck[i] = temp;
	}
	moTruck[(numRentals - 1)] = rent;
	moTruck[(numRentals - 1)].setrtime(temp.getrtime());
	delete[] &temp;
	return *this;
}
ostream& operator<<(ostream& out, const Rentals& rental) {
	int vnum = 1;
	int size;
	out << "****Rental Info****" << endl;
	out << rental.Customer << endl;
	if (rental.pickup.getmodel() != " ") {
		size = (&rental.pickup + 1) - &rental.pickup;
		for (int i = 0; i < size; i++) {
			out << "**Vehicle #" << vnum << "**" << endl;
			out << rental.pickup << endl;
			out << "Rental Time: " << rental.pickup.getrtime() << " days" << endl;
			out << "Total Vehicle Price: $" << rental.pickup.getcharge() << endl;
			vnum++;
		}
	}
	if (rental.sedan.getmodel() != " ") {
		size = (&rental.sedan + 1) - &rental.sedan;
		for (int i = 0; i < size; i++) {
			out << "**Vehicle #" << vnum << "**" << endl;
			out << rental.sedan << endl;
			out << "Rental Time: " << rental.sedan.getrtime() << " days" << endl;
			out << "Total Vehicle Price: $" << rental.sedan.getcharge() << endl;
			vnum++;
		}
	}
	if (rental.suv.getmodel() != " ") {
		size = (&rental.suv + 1) - &rental.suv;
		for (int i = 0; i < size; i++) {
			out << "**Vehicle #" << vnum << "**" << endl;
			out << rental.suv << endl;
			out << "Rental Time: " << rental.suv.getrtime() << " days" << endl;
			out << "Total Vehicle Price: $" << rental.suv.getcharge() << endl;
			vnum++;
		}
	}
	if (rental.moTruck.getmodel() != " ") {
		size = (&rental.moTruck + 1) - &rental.moTruck;
		for (int i = 0; i < size; i++) {
			out << "**Vehicle #" << vnum << "**" << endl;
			out << rental.moTruck << endl;
			out << "Rental Time: " << rental.moTruck.getrtime() << " days" << endl;
			out << "Total Vehicle Price: $" << rental.moTruck.getcharge() << endl;
			vnum++;
		}
	}
	out << "Rental ID#: " << rental.idNum  << endl;
	return out;
}	