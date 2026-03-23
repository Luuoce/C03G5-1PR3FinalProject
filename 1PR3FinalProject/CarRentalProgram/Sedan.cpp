#include "Sedan.h"
Sedan::Sedan():Vehicle(" ", " ", 0, 0, 0) {
	hatchback = false;
}
Sedan::Sedan(bool hb, string ma, string mo, int y, int k, double d) : Vehicle(ma, mo, y, k, d) {
	hatchback = hb;
}
ostream& operator<<(ostream& out, Sedan& sedan) {
	out << "-------Sedan Info-------" << endl;
	out << "Make: " << << endl;
	out << "Model: " << << endl;
	out << "Year: " << << endl;
	out << "Mileage: " << << " (km)" << endl;
	out << "Day Rate: $" << << endl;
	if (hatchback == true) {
		out << "Has Hatchback style Boot" << endl;
	}
	else {
		out << "Doesn't have Hatchback style Boot" << endl;
	}
	return out;
}