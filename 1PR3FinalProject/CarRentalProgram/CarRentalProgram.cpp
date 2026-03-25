// CarRentalProgram.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "entry.h"
#include "Pickup.h"
#include "Owner.h"
#include "SUV.h"
#include "Rentals.h"
#include "mover.h"
#include "Manager.h"
#include "MoveingTruck.h"
#include "Sedan.h"
#include <fstream>

using namespace std;


void vehicleSync(Pickup*, Sedan*, SUV*, MoveingTruck*);
int optionChoose();
int main()
{
    Pickup* pickup;
    Sedan* sedan;
    SUV* suv;
    MoveingTruck* moTruck;
    vehicleSync(pickup, sedan, suv, moTruck);
    int empID;//employee ID
    //int empNum;//employee index number in the array;

    Employee* allE = NULL;

    cout << "MAIN MENU_________________" << endl
        << "Enter Employee ID: ";

    cin >> empID;
    
    //input stream to read from the employees txt and put infomration into allE array.
    ifstream empCheck;
    empCheck.open("allEmployees.txt");

    //input from employee file and put into array (allE)
    string type, name, bd, ss, mov;
    int id; double salary; bool move;
    int x = 0;//temporary counter for file input;
    while (!empCheck.eof()) {
        getline(cin, type);
        getline(cin, name);
        getline(cin, ss);
        getline(cin, bd);
        empCheck >> id >> salary;
       
        if (type == "M") {
            empCheck >> mov;
            move = (mov[0] == 't' ? 1 : 0);
            *(allE + x) = mover(move, name, ss, bd, id, salary);
        }//if end
        else {
            switch (type[0]) {
            case 'M':
                *(allE + x) = Manager();

            case 'O':
                *(allE + x) = Owner();

            case 'E':
                *(allE + x) = entry();

            }//switch end
        }//else end
        x++;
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

void vehicleSync(Pickup* pickup, Sedan* sedan, SUV* suv, MoveingTruck* moTruck) {
    string type, make, model;
    int year, mile, bed, seats, vnum;
    double price, bed, weightCap, cablen, cabwid, cabheight;
    bool hatch;
    int count = 0;
    ifstream inFile;
    inFile.open("Vehicles.txt");
    inFile >> type;
    inFile >> make >> model >> year >> mile >> seats >> price >> bed >> weightCap >> vnum;
    while (type == "Pickups") {
        inFile >> model >> year >> mile >> seats >> price >> bed >> weightCap >> vnum;
        Pickup temp(make, model, year, mile, seats, price, bed, weightCap, vnum);
        *(pickup + count) = temp;
        delete[] &temp;
        count++;
        inFile >> type;
        make = type;
    }
    inFile >> make >> model >> year >> mile >> seats >> price >> bed >> weightCap >> vnum;
    while (type == "Sedans") {
        count = 0;
        inFile >> model >> year >> mile >> seats >> price >> bed >> weightCap >> vnum;
        Sedan temp(hatch, make, model, year, mile, seats, price, vnum);
        *(sedan + count) = temp;
        delete[] &temp;
        count++;
        inFile >> type;
        make = type;
    }
    inFile >> make >> model >> year >> mile >> seats >> price >> bed >> weightCap >> vnum;
    while (type == "SUVs") {
        count = 0;
        inFile >> model >> year >> mile >> seats >> price >> bed >> weightCap >> vnum;
        SUV temp(make, model, year, mile, seats, price, bed, vnum);
        *(suv + count) = temp;
        delete[] &temp;
        count++;
        inFile >> type;
        make = type;
    }
    inFile >> make >> model >> year >> mile >> seats >> price >> bed >> weightCap >> cablen >> cabwid >> cabheight >> vnum;
    while (type == "MovingTrucks") {
        count = 0;
        inFile >> model >> year >> mile >> seats >> price >> bed >> weightCap >> cablen >> cabwid >> cabheight >> vnum;
        MoveingTruck temp(weightCap, cablen, cabwid, cabheight, make, model, year, mile, seats, price, vnum);
        *(moTruck + count) = temp;
        delete[] &temp;
        count++;
        inFile >> type;
        make = type;
    }

}


// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu
