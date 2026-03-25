#pragma once
#include <iostream>
#include <string>
using namespace std;

class Vehicle
{
private:

	string make, model;

	int year, kilo, seat, vehiclenum;

	double dayrate, renttime, charge; //days

	bool rent;

public:

	Vehicle(string, string, int, int, int, double, int);

	Vehicle() {

		make = model = "";

		year = kilo = seat = vehiclenum = 0;

		dayrate = renttime = charge = 0;

		rent = false;

	}

	string setmake(string ma) { make = ma; }

	string setmodel(string mo) { make = mo; }

	void setyear(int y) { year = y; }

	void setkilo(int k) { kilo = k; }

	void setseat(int s) { seat = s; }

	void setdayr(double d) { dayrate = d; }

	void setrtime(double t) { renttime = t; }

	void setchar(double c) { charge = c; }

	void setmake(bool r) { rent = r; }

	void setvehiclenum(int n) { vehiclenum = n; }


	string getmake() const { return make; }

	string getmodel() const { return model; }

	int getyear() const { return year; }

	int getkilo() const { return kilo; }

	int getseat() const { return seat; }

	double getdayr() const { return dayrate; }

	double getrtime() const { return renttime; }

	bool getrent() const { return rent; }

	double getcharge() const { return charge; }

	int getvehiclenum() const { return vehiclenum; }
	double calccharge();

};

