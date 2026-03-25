#include "Sedan.h"
Sedan::Sedan():Vehicle() {
	hatchback = false;
}
Sedan::Sedan(bool hb, string ma, string mo, int y, int k, int s, double d, int n) : Vehicle(ma, mo, y, k, s, d, n) {
	hatchback = hb;
}
ostream& operator<<(ostream& out, const Sedan& sedan) {
	out << "Vehicle Type: Sedan" << endl;
	out << "Make: " << sedan.getmake() << endl;
	out << "Model: " << sedan.getmodel() << endl;
	out << "Year: " << sedan.getyear() << endl;
	out << "Mileage: " << sedan.getkilo() << " (km)" << endl;
	out << "Day Rate: $" << sedan.getdayr() << endl;
	if (sedan.hatchback == true) {
		out << "Has Hatchback style Boot" << endl;
	}
	else {
		out << "Doesn't have Hatchback style Boot" << endl;
	}
	out << "ID#: " << sedan.getvehiclenum() << endl;
	return out;
}