#include "Pickup.h"

Pickup::Pickup(string ma, string mo, int y, int k, int s, double d, double b, double t, int n) : Vehicle(mo, ma, y, s, k, d, n) {

	bed = b;
	towCap = t;
}

ostream& operator<<(ostream& out, const Pickup& pickup) {
	out << "Car type: SUV" << endl;

	out << "Make: " << pickup.getmake() << endl;

	out << "Model: " << pickup.getmodel() << endl;

	out << "Year: " << pickup.getyear() << endl;

	out << "Seats: " << pickup.getmodel() << endl;

	out << "Day Rate: " << pickup.getmodel() << "$/day " << endl;

	out << "Towing Capacity: " << pickup.gettowCap() << " lbs" << endl;

	out << "Bed Size: " << pickup.getbed() << " Cubic Inches" << endl;

	out << "ID#: " << pickup.getvehiclenum() << endl;
	return out;
}