#include "SUV.h"

SUV::SUV(string ma, string mo, int y, int k, int s, double d, double b) : Vehicle(mo, ma, y, s, k, d){

	towCap = b;
	
}


ostream& operator<<(ostream& out, const SUV& suv) {
	out << "Car type: SUV" << endl;
	out << "Make: " << suv.Vehicle->gName() << endl;
	out << "Customer Address: " << suv.Customer->gAdd() << endl;
	out << "Customer Phone Number: " << suv.Customer->gPhone() << endl;
	out << "Customer ID: " << suv.Customer->gID() << endl;
	out << "Customer SIN: " << suv.Customer->gSIN() << endl;
	return out;
}