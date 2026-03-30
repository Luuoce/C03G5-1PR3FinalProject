#include "MoveingTruck.h"
MoveingTruck::MoveingTruck() :Vehicle() {
	weightCap = 0;
	cargoLength = 0;
	cargoWidth = 0;
	cargoHeight = 0;
	cargoArea = 0;
}
MoveingTruck::MoveingTruck(double w, double cl, double cw, double ch,string ma, string mo, int y, int k, int s, double d, int n):Vehicle(ma, mo, y, k, s, d, n) {
	weightCap = w;
	cargoLength = cl;
	cargoWidth = cw;
	cargoHeight = ch;
	cargoArea = cl * cw * ch;
}
void MoveingTruck::CargoAreaCalc() {
	cargoArea = cargoHeight * cargoWidth * cargoLength;
}
ostream& operator<<(ostream& out, const MoveingTruck& moTruck) {
	out << "Vehicle Type: Moving Truck" << endl;
	out << "Make: " << moTruck.getmake() << endl;
	out << "Model: " << moTruck.getmodel() << endl;
	out << "Year: " << moTruck.getyear() << endl;
	out << "Mileage: " << moTruck.getkilo() << "  km" << endl;
	out << "Day Rate: $" << moTruck.getdayr() << endl;
	out << "Carrying Capacity: " << moTruck.weightCap << " kg" << endl;
	out << "Cargo Length: " << moTruck.cargoLength << " m" << endl;
	out << "Cargo Width: " << moTruck.cargoWidth << " m" << endl;
	out << "Cargo Height: " << moTruck.cargoHeight << " m" << endl;
	out << "Cargo Area: " << moTruck.cargoArea << " m" << endl;
	out << "ID#: " << moTruck.getvehiclenum() << endl;
	return out;
}