#include "Rentals.h"
Rentals::Rentals() {
	idNum = 0;
	numRentals = 0;
}
Rentals::Rentals(customer c, int i) {
	Customer = c;
	idNum = i;
	numRentals = 0;
}
void Rentals::setpickup(Pickup p, int r) {
	pickup[0] = p;
	pickup[0].setrtime(r); //setting the rental length in days
	numRentals++;//increasing the number vehciles in the rental
}
void Rentals::setsedan(Sedan s, int r) {
	sedan[0] = s;
	pickup[0].setrtime(r);
	numRentals++;
}
void Rentals::setsuv(SUV s, int r) {
	suv[0] = s;
	pickup[0].setrtime(r);
	numRentals++;
}
void Rentals::setmoTruck(MoveingTruck m, int r) {
	moTruck[0] = m;
	pickup[0].setrtime(r);
	numRentals++;
}
Pickup Rentals::getpickup() const {
	return pickup[0];
}
Sedan Rentals::getsedan() const {
	return sedan[0];
}
SUV Rentals::getsuv() const {
	return suv[0];
}
MoveingTruck Rentals::getmoTruck() const {
	return moTruck[0];
}
customer Rentals::getCustomer() const {
	return Customer;
}
Rentals::~Rentals() {
	cout << "The Rental for " << Customer.gName() << " has ended" << endl;
}
Rentals& Rentals::operator+=(const Pickup& rent) {
	int pickupNum = 0;
	for (int i = 0; i < 10; i++) {
		if (pickup[i].getmake() == " ") {
			pickupNum = i;
			break;
		}
	}
	if (pickupNum == 0) {
		cout << "Max Number of Pickups Reached(10)" << endl;
	}
	else {
		numRentals += 1;
		pickup[pickupNum] = rent;
		pickup[pickupNum].setrtime(pickup[0].getrtime());
		return *this;
	}
}
Rentals& Rentals::operator+=(const Sedan& rent) {
	int sedanNum = 0;
	for (int i = 0; i < 10; i++) {
		if (sedan[i].getmake() == " ") {
			sedanNum = i;
			break;
		}
	}
	if (sedanNum == 0) {
		cout << "Max Number of Sedans Reached(10)" << endl;
	}
	else {
		numRentals += 1;
		sedan[sedanNum] = rent;
		sedan[sedanNum].setrtime(pickup[0].getrtime());
		return *this;
	}
}
Rentals& Rentals::operator+=(const SUV& rent) {
	int suvNum = 0;
	for (int i = 0; i < 10; i++) {
		if (suv[i].getmake() == " ") {
			suvNum = i;
			break;
		}
	}
	if (suvNum == 0) {
		cout << "Max Number of SUV's Reached(10)" << endl;
	}
	else {
		numRentals += 1;
		suv[suvNum] = rent;
		suv[suvNum].setrtime(pickup[0].getrtime());
		return *this;
	}
}
Rentals& Rentals::operator+=(const MoveingTruck& rent) {
	int moTruckNum = 0;
	for (int i = 0; i < 10; i++) {
		if (moTruck[i].getmake() == " ") {
			moTruckNum = i;
			break;
		}
	}
	if (moTruckNum == 0) {
		cout << "Max Number of Moving Trucks Reached(10)" << endl;
	}
	else {
		numRentals += 1;
		moTruck[moTruckNum] = rent;
		moTruck[moTruckNum].setrtime(pickup[0].getrtime());
		return *this;
	}
}
ostream& operator<<(ostream& out, const Rentals& rental) {
	int vnum = 1;
	out << "****Rental Info****" << endl;
	out << rental.Customer << endl;
		for (int i = 0; i < 10; i++) {
			if (rental.pickup[i].getmake() != " ") {
				out << "**Vehicle #" << vnum << "**" << endl;
				out << rental.pickup[i] << endl;
				out << "Rental Time: " << rental.pickup[i].getrtime() << " days" << endl;
				out << "Total Vehicle Price: $" << rental.pickup[i].getcharge() << endl;
				vnum++;
			}
		}
		vnum = 1;
		for (int i = 0; i < 10; i++) {
			if (rental.sedan[i].getmake() != " ") {
				out << "**Vehicle #" << vnum << "**" << endl;
				out << rental.sedan[i] << endl;
				out << "Rental Time: " << rental.sedan[i].getrtime() << " days" << endl;
				out << "Total Vehicle Price: $" << rental.sedan[i].getcharge() << endl;
				vnum++;
			}
		}
		vnum = 1;
		for (int i = 0; i < 10; i++) {
			if (rental.suv[i].getmake() != " ") {
				out << "**Vehicle #" << vnum << "**" << endl;
				out << rental.suv[i] << endl;
				out << "Rental Time: " << rental.suv[i].getrtime() << " days" << endl;
				out << "Total Vehicle Price: $" << rental.suv[i].getcharge() << endl;
				vnum++;
			}
		}
		vnum = 1;
		for (int i = 0; i < 10; i++) {
			if (rental.moTruck[i].getmake() != " ") {
				out << "**Vehicle #" << vnum << "**" << endl;
				out << rental.moTruck[i] << endl;
				out << "Rental Time: " << rental.moTruck[i].getrtime() << " days" << endl;
				out << "Total Vehicle Price: $" << rental.moTruck[i].getcharge() << endl;
				vnum++;
			}
		}
	out << "Rental ID#: " << rental.idNum  << endl;
	return out;
}	