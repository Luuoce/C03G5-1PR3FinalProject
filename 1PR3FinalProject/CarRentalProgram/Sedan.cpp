#include "Sedan.h"
Sedan::Sedan():Vehicle(" ", " ", 0, 0, 0, 0) {
	hatchback = false;
}
Sedan::Sedan(bool hb, string ma, string mo, int y, int k, int s, double d) : Vehicle(ma, mo, y, k, s, d) {
	hatchback = hb;
}
ostream& operator<<(ostream& out, Sedan& sedan) {
	out << "-------Sedan Info-------" << endl;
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
	return out;
}