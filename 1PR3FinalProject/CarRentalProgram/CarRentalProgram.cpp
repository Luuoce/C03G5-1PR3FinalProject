// CarRentalProgram.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <fstream>
#include "entry.h"
#include "Pickup.h"
#include "Owner.h"
#include "SUV.h"
#include "Rentals.h"
#include "mover.h"
#include "Manager.h"
#include "MoveingTruck.h"
#include "Sedan.h"

using namespace std;
int carInventoryChoose();
int carChoose();
int rentChoose();
void vehicleSync(Pickup*, Sedan*, SUV*, MoveingTruck*, int*, int*, int*, int*);
int optionChoose();
int main()
{
    Pickup* pickup;
    Sedan* sedan;
    SUV* suv;
    MoveingTruck* moTruck;
    Rentals* rentals;
    int pickupAmount = 0;
    int sedanAmount = 0;
    int suvAmount = 0;
    int moTruckAmount = 0;
    vehicleSync(pickup, sedan, suv, moTruck, &pickupAmount, &sedanAmount, &suvAmount, &moTruckAmount);
    int empID;//employee ID
    int empIN;//employee index in the array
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
    int x = 0;//temporary counter for file input (also amount of employees);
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
                *(allE + x) = Manager(name, id, salary, ss, bd);

            case 'O':
                *(allE + x) = Owner(name, ss, bd, id, salary);

            case 'E':
                *(allE + x) = entry(name, id, salary, ss, bd);

            }//switch end
        }//else end
        x++;
    }

    empCheck.close();//close the file

    //check if employee is registered and set currently logged in employee
    for (int i = 0; i < x; i++) {
        if (empID == (allE + i)->gId()) {
            empIN = i;
            break;
        }
        else
            continue;
    }

    int option = 0;
    int carOption, carInOption, rentOption;
    int carcount = (pickupAmount + sedanAmount + suvAmount + moTruckAmount);
    string make, model;
    int year, mile, seats, vnum, hnum, custnum, rentlen, rentnum;
    double price, bed, weightCap, cablen, cabwid, cabheight;
    bool hatch;
    int numRentals = 0;
    option = optionChoose();
    while(option != 6){// while loop to keep user in the program infinitly untill they choose to exit
        if (option == 1) {

        }
        else if (option == 2) {

        }
        else if (option == 3) {
            carOption = carChoose();
            while (carOption != 3) {
                if (carOption == 1) {
                    carInOption = carInventoryChoose();//why does this option print the cars and not call the class member functions . ?
                    switch (carInOption) {
                    case 1:
                        cout << "-------Vehicle Inventory-------" << endl;
                        for (int i = 0; i < pickupAmount; i++) {
                            cout << "*****New Vehicle*****" << endl;
                            cout << *(pickup + i) << endl;
                        }
                        break;

                    case 2:
                        cout << "-------Vehicle Inventory-------" << endl;
                        for (int i = 0; i < sedanAmount; i++) {
                            cout << "*****New Vehicle*****" << endl;
                            cout << *(sedan + i) << endl;
                        }
                        break;

                    case 3:
                        cout << "-------Vehicle Inventory-------" << endl;
                        for (int i = 0; i < suvAmount; i++) {
                            cout << "*****New Vehicle*****" << endl;
                            cout << *(suv + i) << endl;
                        }
                        break;

                    case 4:
                        cout << "-------Vehicle Inventory-------" << endl;
                        for (int i = 0; i < moTruckAmount; i++) {
                            cout << "*****New Vehicle*****" << endl;
                            cout << *(moTruck + i) << endl;
                        }
                        break;
                    }
                }
                else {
                    carInOption = carInventoryChoose();
                    if (carInOption == 1) {
                        cout << "Enter Vehicle Information" << endl;
                        cout << "Make: ";
                        cin >> make;
                        cout << "Model: ";
                        cin >> model;
                        cout << "Year: ";
                        cin >> year;
                        cout << "Milage(km): ";
                        cin >> mile;
                        cout << "Amount of Seats: ";
                        cin >> seats;
                        cout << "Day Rate($): ";
                        cin >> price;
                        cout << "Bed Length('): ";
                        cin >> bed;
                        cout << "Max Tow Weight(kg): ";
                        cin >> weightCap;
                        pickupAmount++;
                        carcount++;
                        Pickup temp(make, model, year, mile, seats, price, bed, weightCap, pickupAmount);
                        *(pickup + pickupAmount) = temp;
                        delete[] & temp;
                    }
                    else if (carInOption == 2) {
                        cout << "Enter Vehicle Information" << endl;
                        cout << "Make: ";
                        cin >> make;
                        cout << "Model: ";
                        cin >> model;
                        cout << "Year: ";
                        cin >> year;
                        cout << "Milage(km): ";
                        cin >> mile;
                        cout << "Amount of Seats: ";
                        cin >> seats;
                        cout << "Day Rate($): ";
                        cin >> price;
                        cout << "Is the Vehicle a Hatchback(0 for no, 1 for yes): ";
                        cin >> vnum;
                        if (vnum == 0) {
                            hatch = false;
                        }
                        else {
                            hatch = true;
                        }
                        pickupAmount++; 
                        carcount++;
                        Sedan temp(hatch, make, model, year, mile, seats, price, vnum);
                        *(sedan + sedanAmount) = temp;
                        delete[] & temp;
                    }
                    else if (carInOption == 3) {
                        cout << "Enter Vehicle Information" << endl;
                        cout << "Make: ";
                        cin >> make;
                        cout << "Model: ";
                        cin >> model;
                        cout << "Year: ";
                        cin >> year;
                        cout << "Milage(km): ";
                        cin >> mile;
                        cout << "Amount of Seats: ";
                        cin >> seats;
                        cout << "Day Rate($): ";
                        cin >> price;
                        cout << "Max Tow Weight(kg): ";
                        cin >> weightCap;
                        suvAmount++;
                        carcount++;
                        SUV temp(make, model, year, mile, seats, price, bed, suvAmount);
                        *(suv + suvAmount) = temp;
                        delete[] & temp;
                    }
                    else {
                        cout << "Enter Vehicle Information" << endl;
                        cout << "Make: ";
                        cin >> make;
                        cout << "Model: ";
                        cin >> model;
                        cout << "Year: ";
                        cin >> year;
                        cout << "Milage(km): ";
                        cin >> mile;
                        cout << "Amount of Seats: ";
                        cin >> seats;
                        cout << "Day Rate($): ";
                        cin >> price;
                        cout << "Max Load Weight(kg): ";
                        cin >> weightCap;
                        cout << "Cargo Area Length(m): ";
                        cin >> cablen;
                        cout << "Cargo Area Width(m): ";
                        cin >> cabwid;
                        cout << "Cargo Area Height(m): ";
                        cin >> cabheight;
                        moTruckAmount++;
                        carcount++;
                        MoveingTruck temp(weightCap, cablen, cabwid, cabheight, make, model, year, mile, seats, price, moTruckAmount);
                        *(moTruck + moTruckAmount) = temp;
                        delete[] & temp;
                    }
                }
                carOption = carChoose();
            }
        }
        else if (option == 4) {
            rentOption = rentChoose();
            while (rentOption != 4) {
                if (rentOption == 1) {
                    for (int i = 0; i < numRentals; i++) {
                        cout << "--------Ongoing Rentals--------" << endl;
                        cout << *(rentals + i);
                    }
                }
                else if (rentOption == 2) {
                    cout << "-------New Rental-------" << endl;
                    cout << "Enter Customer ID#: ";
                    cin >> custnum;
                    for (int i = 0; i < c; i++) {
                        if (cust[i].gID() == custnum) {
                            custnum = i;
                        }
                    }
                    Rentals temp(cust[custnum], (numRentals + 1));
                    for (int i = 0; i < 5; i++) {

                    }
                    Rentals temp(customer, (numRentals+1));
                    carInOption = carInventoryChoose();
                    cout << "Enter Vehicle ID#: ";
                    cin >> vnum;
                    cout << "Enter Rental Length: ";
                    cin >> rentlen;
                    if (carInOption == 1) {
                        for (int i = 0; i < pickupAmount; i++) {
                            if ((pickup + i)->getvehiclenum() == vnum) {
                                vnum = i;
                            }
                        }
                        temp.setpickup(*(pickup + vnum), rentlen);
                    }
                    else if (carInOption == 2) {
                        for (int i = 0; i < sedanAmount; i++) {
                            if ((sedan + i)->getvehiclenum() == vnum) {
                                vnum = i;
                            }
                        }
                        temp.setsedan(*(sedan + vnum), rentlen);
                    }
                    else if (carInOption == 3) {
                        for (int i = 0; i < suvAmount; i++) {
                            if ((suv + i)->getvehiclenum() == vnum) {
                                vnum = i;
                            }
                        }
                        temp.setsuv(*(suv + vnum), rentlen);
                    }
                    else {
                        for (int i = 0; i < moTruckAmount; i++) {
                            if ((moTruck + i)->getvehiclenum() == vnum) {
                                vnum = i;
                            }
                        }
                        temp.setmoTruck(*(moTruck + vnum), rentlen);
                    }
                    *(rentals + numRentals) = temp;
                    delete[] & temp;
                    numRentals++;
                }
                else {
                    cout << "Enter Rental ID#: ";
                    cin >> rentnum;
                    carInOption = carInventoryChoose();
                    cout << "Enter Car ID#: ";
                    cin >> vnum;
                    if (carInOption == 1) {
                        for (int i = 0; i < pickupAmount; i++) {
                            if ((pickup + i)->getvehiclenum() == vnum) {
                                vnum = i;
                            }
                        }
                        *(rentals + rentnum) += *(pickup + vnum);
                    }
                    else if (carInOption == 2) {
                        for (int i = 0; i < sedanAmount; i++) {
                            if ((sedan + i)->getvehiclenum() == vnum) {
                                vnum = i;
                            }
                        }
                        *(rentals + rentnum) += *(sedan + vnum);
                    }
                    else if (carInOption == 3) {
                        for (int i = 0; i < suvAmount; i++) {
                            if ((suv + i)->getvehiclenum() == vnum) {
                                vnum = i;
                            }
                        }
                        *(rentals + rentnum) += *(suv + vnum);
                    }
                    else {
                        for (int i = 0; i < moTruckAmount; i++) {
                            if ((moTruck + i)->getvehiclenum() == vnum) {
                                vnum = i;
                            }
                        }
                        *(rentals + rentnum) += *(moTruck + vnum);
                    }
                }
                rentOption = rentChoose();
            }
        }
        else if (option == 5) {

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
    cout << "4. Access Rental Information" << endl;
    cout << "5. Access Moving Service" << endl;
    cout << "6. Close the program" << endl;
    cin >> oc;
    cout << endl;
    while (oc < 1 || oc > 6) {
        cout << "ERROR, Choose a valid option" << endl;
        
        cout << "1. Access Employee Information" << endl;
        cout << "2. Access Customer Information" << endl;
        cout << "3. Access Car Inventory Information" << endl;
        cout << "4. Access Rental Information" << endl;
        cout << "5. Access Moving Service" << endl;
        cout << "6. Close the program" << endl;
        cin >> oc;
        cout << endl;
    }
    return oc;
}

int carChoose() {
    int oc;
    cout << "Select an option" << endl;
    cout << "1. List Vehicle Inventory" << endl;
    cout << "2. Add Vehcicle to Inventory" << endl;
    cout << "3. Return to Home" << endl;
    cin >> oc;
    cout << endl;
    while (oc < 1 || oc > 3) {
        cout << "Select an option" << endl;
        cout << "1. List Vehicle Inventory" << endl;
        cout << "2. Add Vehcicle to Inventory" << endl;
        cout << "3. Return to Home" << endl;
        cin >> oc;
        cout << endl;
    }
    return oc;
}

int carInventoryChoose() {
    int oc;
    cout << "Select a Vehicle Type" << endl;
    cout << "1. Pickup Truck" << endl;
    cout << "2. Sedan/Hatchback" << endl;
    cout << "3. SUV" << endl;
    cout << "4. Moving Truck" << endl;
    cin >> oc;
    cout << endl;
    while (oc < 1 || oc > 4) {
        cout << "Select a Vehicle Type" << endl;
        cout << "1. Pickup Truck" << endl;
        cout << "2. Sedan/Hatchback" << endl;
        cout << "3. SUV" << endl;
        cout << "4. Moving Truck" << endl;
        cin >> oc;
        cout << endl;
    }
    return oc;
}

int rentChoose() {
    int oc;
    cout << "Select an Option" << endl;
    cout << "1. List Ongoing Rentals" << endl;
    cout << "2. Create New Rental" << endl;
    cout << "3. Add Vehicle to ongoing Rental" << endl;
    cout << "Return to Home" << endl;
    cin >> oc;
    cout << endl;
    while (oc < 1 || oc > 4) {
        cout << "Select an Option" << endl;
        cout << "1. List Ongoing Rentals" << endl;
        cout << "2. Create New Rental" << endl;
        cout << "3. Add Vehicle to ongoing Rental" << endl;
        cout << "Return to Home" << endl;
        cin >> oc;
        cout << endl;
    }
    return oc;
}

void vehicleSync(Pickup* pickup, Sedan* sedan, SUV* suv, MoveingTruck* moTruck, int* pAmount, int* sAmount, int* suvAmount, int* mAmount) {
    string type, make, model;
    int year, mile, seats, vnum;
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
        *pAmount++;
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
        *sAmount++;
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
        *suvAmount++;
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
        *mAmount++;
    }

}


// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu
