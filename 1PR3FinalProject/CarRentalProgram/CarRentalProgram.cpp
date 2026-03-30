// CarRentalProgram.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <fstream>
#include <vector>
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
    Pickup* pickup = new Pickup[100];
    Sedan* sedan = new Sedan[100];
    SUV* suv = new SUV[100];
    MoveingTruck* moTruck = new MoveingTruck[100];
    Rentals* rentals = new Rentals[100];
    int pickupAmount = 0;
    int sedanAmount = 0;
    int suvAmount = 0;
    int moTruckAmount = 0;
    vehicleSync(pickup, sedan, suv, moTruck, &pickupAmount, &sedanAmount, &suvAmount, &moTruckAmount);
    int empID;//employee ID
    int empIN;//employee index in the array
    
   
    vector<Employee*> allE;

    //input stream to read from the employees txt and put infomration into allE array.
    ifstream empCheck;
    empCheck.open("allEmployees.txt");
   
    //input from employee file and put into array (allE)
    string type, name, bd, ss, mov;
    mover temp; Manager temp2; Owner temp3; entry temp4;
    string id, salary; bool move;
    string buffer;
    int x = 0;//temporary counter for file input (also amount of employees);
  
    while (!empCheck.eof()) {
        if (empCheck.eof() == true) {
            break;
        }
        getline(empCheck, type);
        getline(empCheck, name);
        getline(empCheck, ss);
        getline(empCheck, bd);
        getline(empCheck, id);
        getline(empCheck, salary);
        //cout << salary << endl;
        
        if (type[0] == 'M') {
            //cout << "chek2" << endl;
            getline(empCheck, mov);
            move = (mov[0] == 't' ? 1 : 0);
            temp = mover(move, name, ss, bd, stoi(id), stod(salary));
            allE.push_back(&(temp));
            
        }//if end
        else {
            switch (type[0]) {
            case 'N':
                temp2 = Manager(name, stoi(id), stod(salary), ss, bd);
                allE.push_back(&(temp2));
               
                break;

            case 'O':
                temp3 = Owner(name, ss, bd, stoi(id), stod(salary));
                allE.push_back(&(temp3));
                
                break;

            case 'E':
                temp4 = entry(name, stoi(id), stod(salary), ss, bd);
                allE.push_back(&(temp4));
              
                break;

            }//switch end
        }//else end
        
        x++;
        
        
    }
    x -= 1;
    
    empCheck.close();//close the file

    //display main menu
    cout << "MAIN MENU_________________" << endl
        << "Enter Employee ID: ";

    bool temps = true;
    do {
        cin >> empID;

        //check if employee is registered and set currently logged in employee
        for (int i = 0; i < allE.size(); i++) {
            if (empID == (allE[i])->gId()) {
                empIN = i;
                temps = false;
                break;
            }
            else
                continue;
        }

        if (temps == false) {
            break;
        }
        else cout << "Invalid Employee ID, try again: ";

    } while (true);
    
    //get customers from txt file into array
    ifstream getCust("customers.txt");
    customer* cust = new customer[4];
    int c = 0;//
    string nam, addy, ph, idee;
    

    while (!getCust.eof()) {
        getline(getCust, nam);
        getline(getCust, addy);
        getline(getCust, ph);
        getline(getCust, idee);
        
        *(cust + c) = customer(nam, addy, ph, stoi(idee));
        //cout << *(cust + c);
        c++;
        
    }
    c -= 1;
    getCust.close();

    int option = 0;
    int carOption, carInOption, rentOption;
    int carcount = (pickupAmount + sedanAmount + suvAmount + moTruckAmount);
    string make, model;
    int year, mile, seats, vnum, custnum, rentlen;
    int rentnum = 0;
    double price, bed, weightCap, cablen, cabwid, cabheight;
    bool hatch;
    int numRentals = 0;
    option = optionChoose();
    while(option != 5){// while loop to keep user in the program infinitely untill they choose to exit
        if (option == 1) {
            allE[empIN]->employeeInfo();
        }
        else if (option == 2) {
            allE[empIN]->customerInfo(cust, c);
        }
        else if (option == 3) {
            do {
                carOption = carChoose();
                switch (carOption) {
                case 1:
                    carInOption = carInventoryChoose();
                    allE[empIN]->carInventory(sedan, suv, pickup, moTruck, pickupAmount, sedanAmount, suvAmount, moTruckAmount, carInOption); 
                    break;
                case 2: carInOption = carInventoryChoose();
                    if (carInOption == 1) {//adding a pickup to inventory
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
                        carcount++;
                        Pickup temp(make, model, year, mile, seats, price, bed, weightCap, pickupAmount);
                        pickup[pickupAmount] = temp;
                        pickupAmount++;
                    }
                    else if (carInOption == 2) {// adding a sedan to the inventory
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
                        carcount++;
                        Sedan temp(hatch, make, model, year, mile, seats, price, vnum);
                        sedan[sedanAmount] = temp;
                        sedanAmount++;
                    }
                    else if (carInOption == 3) {//adding a suv to the inventory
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
                        
                        carcount++;
                        SUV temp(make, model, year, mile, seats, price, bed, suvAmount);
                        suv[suvAmount] = temp;
                        suvAmount++;
                    }
                    else {// adding a moving truck to inventory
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
                        carcount++;
                        MoveingTruck temp(weightCap, cablen, cabwid, cabheight, make, model, year, mile, seats, price, moTruckAmount);
                        moTruck[moTruckAmount] = temp;
                        moTruckAmount++;
                    }
                    break;

                case 3:
                    break;
                }
                if (carOption == 3)break;
            } while (true);
        }
        else if (option == 4) {
            rentOption = rentChoose();
            while (rentOption != 4) {
                if (rentOption == 1) {//creating a new rental
                    cout << "-------New Rental-------" << endl;
                    cout << "Enter Customer ID#: ";
                    cin >> custnum;
                    for (int i = 0; i < c; i++) {//setting the customer
                        if (cust[i].gID() == custnum) {
                            custnum = i;
                        }
                    }
                    Rentals temp(cust[custnum], (numRentals + 1));
                    carInOption = carInventoryChoose();
                    cout << "Enter Vehicle ID#: ";
                    cin >> vnum;
                    cout << "Enter Rental Length: ";
                    cin >> rentlen;
                    if (carInOption == 1) {
                        for (int i = 0; i < pickupAmount; i++) {//setting the vehicle if pickup
                            if ((pickup + i)->getvehiclenum() == vnum) {
                                vnum = i;
                            }
                        }
                        temp.setpickup(*(pickup + vnum), rentlen);
                    }
                    else if (carInOption == 2) {//setting the vehicle if sedan
                        for (int i = 0; i < sedanAmount; i++) {
                            if ((sedan + i)->getvehiclenum() == vnum) {
                                vnum = i;
                            }
                        }
                        temp.setsedan(*(sedan + vnum), rentlen);
                    }
                    else if (carInOption == 3) {// setting the vehicle if suv
                        for (int i = 0; i < suvAmount; i++) {
                            if ((suv + i)->getvehiclenum() == vnum) {
                                vnum = i;
                            }
                        }
                        temp.setsuv(*(suv + vnum), rentlen);
                    }
                    else {// setting the vehicle if Moving Truck
                        for (int i = 0; i < moTruckAmount; i++) {
                            if ((moTruck + i)->getvehiclenum() == vnum) {
                                vnum = i;
                            }
                        }
                        temp.setmoTruck(*(moTruck + vnum), rentlen);
                    }
                    rentals[numRentals] = temp;
                    numRentals++;
                }
                else if (rentOption == 2) {//adding another vehicle to a rental
                    cout << "Enter Rental ID#: ";
                    cin >> rentnum;
                    carInOption = carInventoryChoose();
                    cout << "Enter Car ID#: ";
                    cin >> vnum;
                    if (carInOption == 1) {// if vehicle type is pickup
                        for (int i = 0; i < pickupAmount; i++) {
                            if ((pickup + i)->getvehiclenum() == vnum) {
                                vnum = i;
                            }
                        }
                        *(rentals + rentnum) += *(pickup + vnum);
                    }
                    else if (carInOption == 2) {//if vehicle type is sedan
                        for (int i = 0; i < sedanAmount; i++) {
                            if ((sedan + i)->getvehiclenum() == vnum) {
                                vnum = i;
                            }
                        }
                        *(rentals + rentnum) += *(sedan + vnum);
                    }
                    else if (carInOption == 3) {// if vehicle type is suv
                        for (int i = 0; i < suvAmount; i++) {
                            if ((suv + i)->getvehiclenum() == vnum) {
                                vnum = i;
                            }
                        }
                        *(rentals + rentnum) += *(suv + vnum);
                    }
                    else {//if vehicle type is moving truck
                        for (int i = 0; i < moTruckAmount; i++) {
                            if ((moTruck + i)->getvehiclenum() == vnum) {
                                vnum = i;
                            }
                        }
                        *(rentals + rentnum) += *(moTruck + vnum);
                    }
                }
                else {
                    allE[empIN]->ongoingRental(rentals, numRentals);
                }
                rentOption = rentChoose();
            }
        }
        option = optionChoose();
    }
    
    cout << "Thank you for using the Car Rental Program" << endl;
    return 0;
}


int optionChoose(){// function for when the user is prompted to choose an action 
    int oc;
    //the various options
    cout << "Select an option" << endl;
    cout << "1. Access Employee Information" << endl;
    cout << "2. Access Customer Information" << endl;
    cout << "3. Access Car Inventory Information" << endl;
    cout << "4. Access Rental Information" << endl;
    cout << "5. Close the program" << endl;
    cin >> oc;
    cout << endl;
    while (oc < 1 || oc > 5) { // input validation 
        cout << "ERROR, Choose a valid option" << endl;
        
        cout << "1. Access Employee Information" << endl;
        cout << "2. Access Customer Information" << endl;
        cout << "3. Access Car Inventory Information" << endl;
        cout << "4. Access Rental Information" << endl;
        cout << "5. Close the program" << endl;
        cin >> oc;
        cout << endl;
    }
    return oc;
}

int carChoose() {//function for when the user is using car inventory information
    int oc;
    cout << "Select an option" << endl;
    while (true) {
        cout << "1. List Vehicle Inventory" << endl;
        cout << "2. Add New Vehicle" << endl;
        cout << "3. Return to Home" << endl;
        cin >> oc;
        cout << endl;
        if (oc < 1 || oc > 3) {
            cout << "Please select a valid option. " << endl;
        }
        else break;
    }
    return oc;
}

int carInventoryChoose() {//function to choose type af vehicle the user is trying to add or find
    int oc;
    //types of vehicles
    cout << "Select a Vehicle Type" << endl;
    cout << "1. Pickup Truck" << endl;
    cout << "2. Sedan/Hatchback" << endl;
    cout << "3. SUV" << endl;
    cout << "4. Moving Truck" << endl;
    cin >> oc;
    cout << endl;
    while (oc < 1 || oc > 4) {//input validation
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

int rentChoose() {//function to choose what to do in rental services
    int oc;
    //various options
    cout << "Select an Option" << endl;
    cout << "1. Create New Rental" << endl;
    cout << "2. Add Vehicle to ongoing Rental" << endl;
    cout << "3. Access ongoing Rentals" << endl;
    cout << "4. Return to Home" << endl;
    cin >> oc;
    cout << endl;
    while (oc < 1 || oc > 4) {//input validation
        cout << "Select an Option" << endl;
        cout << "1. Create New Rental" << endl;
        cout << "2. Add Vehicle to ongoing Rental" << endl;
        cout << "3. Access ongoing Rentals" << endl;
        cout << "4. Return to Home" << endl;
        cin >> oc;
        cout << endl;
    }
    return oc;
}

void vehicleSync(Pickup* pickup, Sedan* sedan, SUV* suv, MoveingTruck* moTruck, int* pAmount, int* sAmount, int* suvAmount, int* mAmount) {//inputing vehicles from vehicles txt file into objects
    string type;
    ifstream inFile("Vehicles.txt");//open the vehicle.txt file
    int pCount = 0, sCount = 0, suvCount = 0, mtCount = 0;//vehicle counters
    while (inFile >> type) {
        if (type == "Pickups") {//for pickup vehicles
            string make, model;
            int year, mile, seats, vnum;
            double price, bed, weightCap;
            inFile >> make >> model >> year >> mile >> seats >> price >> bed >> weightCap >> vnum;//grabbing information from the file
            pickup[pCount++] = Pickup(make, model, year, mile, seats, price, bed, weightCap, vnum);//inputing it into the vehicle array
            (*pAmount)++;//increasing the vehicle count for the main
        }
        else if (type == "Sedans") {//for sedan vehicles
            string make, model, hatchStr;
            int year, mile, seats, vnum;
            double price;
            bool hatch;
            inFile >> make >> model >> year >> mile >> seats >> price >> hatchStr >> vnum; 
            hatch = (hatchStr == "true");
            sedan[sCount++] = Sedan(hatch, make, model, year, mile, seats, price, vnum);
            (*sAmount)++;
        }
        else if (type == "SUVs") {//for suv vehicles
            string make, model;
            int year, mile, seats, vnum;
            double price, bed, weightCap;
            inFile >> make >> model >> year >> mile >> seats >> price >> weightCap >> vnum;
            suv[suvCount++] = SUV(make, model, year, mile, seats, price, weightCap, vnum);
            (*suvAmount)++;
        }
        else if (type == "MovingTrucks") {//for moving truck vehicles
            string make, model;
            int year, mile, seats, vnum;
            double price, bed, weightCap, cablen, cabwid, cabheight;
            inFile >> make >> model >> year >> mile >> seats >> price >> weightCap >> cablen >> cabwid >> cabheight >> vnum;
            moTruck[mtCount++] = MoveingTruck(weightCap, cablen, cabwid, cabheight, make, model, year, mile, seats, price, vnum);
            (*mAmount)++;
        }
    }
}


