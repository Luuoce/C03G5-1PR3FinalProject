#include "Pickup.h"

Pickup::Pickup(string ma, string mo, int y, int k, int s, double d, double b) : Vehicle(mo, ma, y, s, k, d) {

	bed = b;

}