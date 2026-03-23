#include "SUV.h"

SUV::SUV(string ma, string mo, int y, int k, int s, double d, double b) : Vehicle(mo, ma, y, s, k, d){

	bed = b;
	
}

SUV& SUV::operator+=(SUV*& rent) {
	


}
ostream& operator<<(ostream& out, const Rentals& rental) {
	out << 
	out << "Customer Name: " << rental.Customer->gName() << endl;
	out << "Customer Address: " << rental.Customer->gAdd() << endl;
	out << "Customer Phone Number: " << rental.Customer->gPhone() << endl;
	out << "Customer ID: " << rental.Customer->gID() << endl;
	out << "Customer SIN: " << rental.Customer->gSIN() << endl;
	return out;
}