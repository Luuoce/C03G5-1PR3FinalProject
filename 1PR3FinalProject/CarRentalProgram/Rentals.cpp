#include "Rentals.h"
Rentals::Rentals() {
	idNum = 0;
	//setting counters to 0
	numRentals = 0;
	numPickup = 0;
	numSedan = 0;
	numSUV = 0;
	numMoTruck = 0;
}
Rentals::Rentals(customer c, int i) {
	Customer = c;
	idNum = i;
	numRentals = 0;
	numPickup = 0;
	numSedan = 0;
	numSUV = 0;
	numMoTruck = 0;
}
void Rentals::setpickup(Pickup p, int r) {
	pickup[0] = p;
	pickup[0].setrtime(r); //setting the rental length in days
	numRentals++;//increasing the number vehciles in the rental
	pickup[0].calccharge();//calculateing the total charge for the rental
	numPickup++;//increasing the number of pickups in the rental
}
void Rentals::setsedan(Sedan s, int r) {
	sedan[0] = s;
	pickup[0].setrtime(r);
	sedan[0].setrtime(r);
	sedan[0].calccharge();
	numRentals++;
	numSedan++;
}
void Rentals::setsuv(SUV s, int r) {
	suv[0] = s;
	pickup[0].setrtime(r);
	suv[0].setrtime(r);
	suv[0].calccharge();
	numRentals++;
	numSUV++;
}
void Rentals::setmoTruck(MoveingTruck m, int r) {
	moTruck[0] = m;
	pickup[0].setrtime(r);
	moTruck[0].setrtime(r);
	moTruck[0].calccharge();
	numRentals++;
	numMoTruck++;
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
Rentals& Rentals::operator+=(const Pickup& rent) {
	if (numPickup == 10) {//if there are 10 pickups
		cout << "Max Number of Pickups Reached(10)" << endl;
	}
	else {//if there are less than 10 pickups 
		numRentals += 1;
		pickup[numPickup] = rent;
		pickup[numPickup].setrtime(pickup[0].getrtime());
		pickup[numPickup].calccharge();
		numPickup++;
	}
	return *this;
}
Rentals& Rentals::operator+=(const Sedan& rent) {
	if (numSedan == 10) {
		cout << "Max Number of Sedans Reached(10)" << endl;
	}
	else {
		numRentals += 1;
		sedan[numSedan] = rent;
		sedan[numSedan].setrtime(pickup[0].getrtime());
		sedan[numSedan].calccharge();
		numSedan++;
	}
	return *this;
}
Rentals& Rentals::operator+=(const SUV& rent) {
	if (numSUV == 10) {
		cout << "Max Number of SUV's Reached(10)" << endl;
	}
	else {
		numRentals += 1;
		suv[numSUV] = rent;
		suv[numSUV].setrtime(pickup[0].getrtime());
		suv[numSUV].calccharge();
		numMoTruck++;
	}
	return *this;
}
Rentals& Rentals::operator+=(const MoveingTruck& rent) {
	if (numMoTruck == 10) {
		cout << "Max Number of Moving Trucks Reached(10)" << endl;
	}
	else {
		numRentals += 1;
		moTruck[numMoTruck] = rent;
		moTruck[numMoTruck].setrtime(pickup[0].getrtime());
		moTruck[numMoTruck].calccharge();
		numMoTruck++;
	}
	return *this;
}
ostream& operator<<(ostream& out, const Rentals& rental) {
	int vnum = 1;//counter for output 
	out << "****Rental Info****" << endl;
	out << rental.Customer << endl;
	for (int i = 0; i < rental.numPickup; i++) {//for loop to run through the entire array
		out << "**Vehicle #" << vnum << "**" << endl;
		out << rental.pickup[i] << endl;
		out << "Rental Time: " << rental.pickup[i].getrtime() << " days" << endl;
		out << "Total Vehicle Price: $" << rental.pickup[i].getcharge() << endl;
		vnum++;
	}
	for (int i = 0; i < rental.numSedan; i++) {
		out << "**Vehicle #" << vnum << "**" << endl;
		out << rental.sedan[i] << endl;
		out << "Rental Time: " << rental.sedan[i].getrtime() << " days" << endl;
		out << "Total Vehicle Price: $" << rental.sedan[i].getcharge() << endl;
		vnum++;
	}
	for (int i = 0; i < rental.numSUV; i++) {
		out << "**Vehicle #" << vnum << "**" << endl;
		out << rental.suv[i] << endl;
		out << "Rental Time: " << rental.suv[i].getrtime() << " days" << endl;
		out << "Total Vehicle Price: $" << rental.suv[i].getcharge() << endl;
		vnum++;
	}
	for (int i = 0; i < rental.numMoTruck; i++) {
		out << "**Vehicle #" << vnum << "**" << endl;
		out << rental.moTruck[i] << endl;
		out << "Rental Time: " << rental.moTruck[i].getrtime() << " days" << endl;
		out << "Total Vehicle Price: $" << rental.moTruck[i].getcharge() << endl;
		vnum++;
	}
	out << "Rental ID#: " << rental.idNum  << endl;
	return out;
}	