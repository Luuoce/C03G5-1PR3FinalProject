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


void vehicleSync();
int optionChoose();
int main()
{

    vehicleSync();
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



    int option;
    option = optionChoose();
    while(option != 5){// while loop to keep user in the program infinitly untill they choose to exit
        if (option == 1) {

        }
        else if (option == 2) {

        }
        else if (option == 3) {

        }
        else if (option == 4) {
           
        }
        else {

        }
        option = optionChoose();
    }
    cout << "Thank you for using the Car Rental Program" << endl;
    return 0;
}


int optionChoose(){// function for when the user is prompted to choose an action 
    int oc;
    cout << "Select an option" << endl;
    cout << "1. Access Employee Information" << endl;
    cout << "2. Access Customer Information" << endl;
    cout << "3. Access Car Inventory Information" << endl;
    cout << "4. Access ongoing Rental Information" << endl;
    cout << "5. Close the program" << endl;
    cin >> oc;
    cout << endl;
    while (oc < 1 || oc > 5) {
        cout << "ERROR, Choose a valid option" << endl;
        
        cout << "1. Access Employee Information" << endl;
        cout << "2. Access Customer Information" << endl;
        cout << "3. Access Car Inventory Information" << endl;
        cout << "4. Access ongoing Rental Information" << endl;
        cout << "5. Close the program" << endl;
        cin >> oc;
        cout << endl;
    }
    return oc;
}

void vehicleSync() {
    string type, make, model;
    int year, mile, price, weightcap, cablen, cabwid, cabheight;
    ifstream inFile;
    inFile.open("Vehicles.txt");
    inFile >> type;
    while (type == "Pickups") {
        inFile >> make >> model >> year >> mile >> price;
        Pickup 
    }

}


// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu
