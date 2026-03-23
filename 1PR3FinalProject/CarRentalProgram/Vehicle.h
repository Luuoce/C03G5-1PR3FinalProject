#pragma once
#include <iostream>
#include <string>
using namespace std;

class Vehicle
{

protected:

	string make, model;

	int year, kilo, seat;

	double dayrate, renttime, charge; //days

	bool rent;

public:

	Vehicle(string, string, int, int, int, double);

	Vehicle() {

		make = model = "";

		year = kilo = seat = 0;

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


	string getmake() { return make; }

	string getmodel() { return model; }

	int getyear() { return year; }

	int getkilo() { return kilo; }

	int getseat() { return seat; }

	double getdayr() { return dayrate; }

	double getrtime() { return renttime; }

	bool getrent() { return rent; }

	virtual double getcharge();

};

