#pragma once
#include <string>
using namespace std;

class Vehicle
{

protected:

	string make, model;

	int year, kilos, dayrate, renttime;

	bool rent;

public:

	Vehicle(string, string, int, int, int, int, bool);

	Vehicle() {

		make = model = "";

		year = kilos = dayrate = renttime = 0;

		rent = false;

	}



};

