// CarRentalProgram.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "entry.h"
#include "Pickup.h"
#include "Owner.h"
#include "SUV.h"
#include "Rentals.h"
#include <fstream>

using namespace std;

int main()
{
    int empID;//employee ID
    int empNum;//employee index number in the array;

    Employee* allE;

    cout << "MAIN MENU_________________" << endl
        << "Enter Employee ID: ";

    cin >> empID;
    
    //input stream to read from the employees txt and put infomration into allE array.
    ifstream empCheck;
    empCheck.open("allEmployees.txt");

    int x = 0;//temporary counter for file input;
    while (!empCheck.eof()) {

    }


    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu
