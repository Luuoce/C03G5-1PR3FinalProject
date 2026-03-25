#include "SUV.h"

SUV::SUV(string ma, string mo, int y, int k, int s, double d, double b, int n) : Vehicle(mo, ma, y, s, k, d, n){

	towCap = b;
	
}


ostream& operator<<(ostream& out, const SUV& suv) {
	out << "Vehicle Type: SUV" << endl;
	out << "Make: " << suv.getmake() << endl;
	out << "Model: " << suv.getmodel() << endl;
	out << "Year: " << suv.getyear() << endl;
	out << "Mileage: " << suv.getkilo() << " (km)" << endl;
	out << "Day Rate: $" << suv.getdayr() << endl;
	out << "Towing Capacity: " << suv.towCap << " kg" << endl;
	out << "ID#: " << suv.getvehiclenum() << endl;
	return out;
}