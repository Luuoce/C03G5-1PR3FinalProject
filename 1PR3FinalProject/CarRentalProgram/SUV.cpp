#include "SUV.h"

SUV::SUV(string ma, string mo, int y, int k, int s, double d, double b) : Vehicle(mo, ma, y, s, k, d){

	towCap = b;
	
}


ostream& operator<<(ostream& out, const SUV& suv) {
	out << "Car type: SUV" << endl;

	out << "Make: " << suv.getmake() << endl;

	out << "Model: " << suv.getmodel() << endl;

	out << "Year: " << suv.getyear() << endl;

	out << "Seats: " << suv.getmodel() << endl;

	out << "Day Rate: " << suv.getmodel() << "$/day " << endl;

	out << "Towing Capacity: " << suv.gettowCap() << endl;

	return out;
}