#include "MoveingTruck.h"
MoveingTruck::MoveingTruck(double w, double cl, double cw, double ch, Vehicle* v) {
	weightCap = w;
	cargoLength = cl;
	cargoWidth = cw;
	cargoHeight = ch;
	cargoArea = cl * cw * ch;
	vehicle = v;
}
void MoveingTruck::setweightCap(double w) {
	weightCap = w;
}
void MoveingTruck::setcargoLength(double cl) {
	cargoLength = cl;
}
void MoveingTruck::setcargoWidth(double cw) {
	cargoWidth = cw;
}
void MoveingTruck::setcargoHeight(double ch) {
	cargoHeight = ch;
}
void MoveingTruck::setvehicle(Vehicle* v) {
	vehicle = v;
}

double MoveingTruck::getweightCap() const {
	return weightCap;
}
double MoveingTruck::getcargoLength() const {
	return cargoLength;
}
double MoveingTruck::getcargoWidth() const {
	return cargoWidth;
}
double MoveingTruck::getcargoHeight() const {
	return cargoHeight;
}
Vehicle* MoveingTruck::getvehicle() const {
	return vehicle;
}
double MoveingTruck::getcargoArea() const {
	return cargoArea;
}
void MoveingTruck::CargoAreaCalc() {
	cargoArea = cargoHeight * cargoWidth * cargoLength;
}