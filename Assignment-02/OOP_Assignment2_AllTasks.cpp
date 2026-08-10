// ============================================================
// TASK 1
// ============================================================
// Q1_Dynamic_Arrays.cpp
#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Electricity Consumption System " << endl;
    cout << "Enter number of customers: ";
    cin >> n;

       float* units = new float[n];

    cout << "\nEnter electricity units for each customer:" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Customer " << (i + 1) << ": ";
        cin >> units[i];
    }

    float total = 0;
    for (int i = 0; i < n; i++) {
        total += units[i];
    }
    float average = total / n;

    cout << " Consumption Report " << endl;
    cout << "Number of Customers : " << n << endl;
    cout << "Total Consumption   : " << total << " units" << endl;
    cout << "Average Consumption : " << average << " units" << endl;

    delete[] units;  // free heap memory
    return 0;
}

// ============================================================
// TASK 2
// ============================================================
// Q2_File_Handling.cpp
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

struct Passenger {
    string name;
    int trainNumber;
    int seatNumber;
};

void storeReservations() {
    int n;
    cout << "Enter number of passengers to reserve: ";
    cin >> n;
    cin.ignore();

    ofstream outFile("reservations.txt", ios::app);
    if (!outFile) {
        cout << "Error: Could not open file for writing!" << endl;
        return;
    }

    for (int i = 0; i < n; i++) {
        Passenger p;
        cout << "\n--- Passenger " << (i + 1) << " ---" << endl;
        cout << "Enter Passenger Name : ";
        getline(cin, p.name);
        cout << "Enter Train Number   : ";
        cin >> p.trainNumber;
        cout << "Enter Seat Number    : ";
        cin >> p.seatNumber;
        cin.ignore();

        outFile << p.name << "," << p.trainNumber << "," << p.seatNumber << endl;
    }
    outFile.close();
    cout << "\nReservation details stored in reservations.txt" << endl;
}

void readAndDisplayReservations() {
    ifstream inFile("reservations.txt");
    if (!inFile) {
        cout << "Error: Could not open file (no records yet?)" << endl;
        return;
    }

    cout << "\n===== All Stored Reservation Records =====" << endl;
    string line;
    int count = 0;

    while (getline(inFile, line)) {
        if (line.empty()) continue;
        size_t pos1 = line.find(',');
        size_t pos2 = line.find(',', pos1 + 1);
        if (pos1 == string::npos || pos2 == string::npos) continue;

        string name     = line.substr(0, pos1);
        string trainStr = line.substr(pos1 + 1, pos2 - pos1 - 1);
        string seatStr  = line.substr(pos2 + 1);

        count++;
        cout << "Record " << count << ":" << endl;
        cout << "  Passenger Name : " << name << endl;
        cout << "  Train Number   : " << trainStr << endl;
        cout << "  Seat Number    : " << seatStr << endl;
        cout << "------------------------------------------" << endl;
    }

    if (count == 0)
        cout << "No reservation records found." << endl;
    else
        cout << "Total Records: " << count << endl;

    inFile.close();
}

int main() {
    int choice;
    cout << " Railway Reservation System " << endl;
    cout << "1. Store Passenger Reservations" << endl;
    cout << "2. Display All Reservation Records" << endl;
    cout << "3. Store then Display (Full Demo)" << endl;
    cout << "Enter choice: ";
    cin >> choice;

    switch (choice) {
        case 1: storeReservations(); break;
        case 2: readAndDisplayReservations(); break;
        case 3: storeReservations(); readAndDisplayReservations(); break;
        default: cout << "Invalid choice!" << endl;
    }
    return 0;
}

// ============================================================
// TASK 3
// ============================================================
// Q3_Pass_By_Reference.cpp
#include <iostream>
using namespace std;

// '&' means pass by reference — original variables are modified directly
void increaseSignalTiming(int& greenTime, int& yellowTime, int& redTime, int extraSeconds) {
    cout << "\n[System] Heavy traffic detected. Updating signal timings..." << endl;
    greenTime  += extraSeconds;
    yellowTime += extraSeconds / 4;
    redTime    += extraSeconds / 2;
    cout << "[System] Signal timings increased (original values modified)." << endl;
}

void displaySignalTiming(const int& greenTime, const int& yellowTime, const int& redTime) {
    cout << "\n----- Current Traffic Signal Timings -----" << endl;
    cout << "Green  Light : " << greenTime  << " seconds" << endl;
    cout << "Yellow Light : " << yellowTime << " seconds" << endl;
    cout << "Red    Light : " << redTime    << " seconds" << endl;
    cout << "Total Cycle  : " << (greenTime + yellowTime + redTime) << " seconds" << endl;
}

int main() {
    int greenTime  = 30;
    int yellowTime = 5;
    int redTime    = 25;

    cout << "Smart City Traffic Management System" << endl;
    cout << "\n--- BEFORE Rush Hour ---" << endl;
    displaySignalTiming(greenTime, yellowTime, redTime);

    int extraSeconds;
    cout << "\nEnter extra seconds to add during heavy traffic: ";
    cin >> extraSeconds;

    increaseSignalTiming(greenTime, yellowTime, redTime, extraSeconds);

    cout << "\n--- AFTER Rush Hour Update ---" << endl;
    displaySignalTiming(greenTime, yellowTime, redTime);

    cout << "\nNote: Values updated in-place via pass-by-reference (no copies)." << endl;
    return 0;
}

// ============================================================
// TASK 4
// ============================================================
// Q4_Structures.cpp
#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

struct Employee {
    int employeeID;
    string name;
    string department;
    float salary;
    float bonus;
};

float netPay(const Employee& e) {
    return e.salary + e.bonus;
}

void inputEmployees(Employee emp[], int n) {
    for (int i = 0; i < n; i++) {
        cout << "\n===== Employee " << (i + 1) << " =====" << endl;
        cout << "Enter Employee ID   : ";
        cin >> emp[i].employeeID;
        cin.ignore();
        cout << "Enter Name          : ";
        getline(cin, emp[i].name);
        cout << "Enter Department    : ";
        getline(cin, emp[i].department);
        cout << "Enter Salary        : ";
        cin >> emp[i].salary;
        cout << "Enter Bonus         : ";
        cin >> emp[i].bonus;
    }
}

void displayPayroll(const Employee emp[], int n) {
    cout << "\n" << string(75, '=') << endl;
    cout << "                    EMPLOYEE PAYROLL REPORT" << endl;
    cout << string(75, '=') << endl;
    cout << left
         << setw(8)  << "ID"
         << setw(18) << "Name"
         << setw(15) << "Department"
         << setw(12) << "Salary"
         << setw(10) << "Bonus"
         << setw(12) << "Net Pay" << endl;
    cout << string(75, '-') << endl;
    cout << fixed << setprecision(2);

    float totalSalary = 0, totalBonus = 0, totalNet = 0;
    for (int i = 0; i < n; i++) {
        float net = netPay(emp[i]);
        totalSalary += emp[i].salary;
        totalBonus  += emp[i].bonus;
        totalNet    += net;
        cout << left
             << setw(8)  << emp[i].employeeID
             << setw(18) << emp[i].name
             << setw(15) << emp[i].department
             << setw(12) << emp[i].salary
             << setw(10) << emp[i].bonus
             << setw(12) << net << endl;
    }
    cout << string(75, '-') << endl;
    cout << left << setw(8) << "" << setw(18) << "TOTAL" << setw(15) << ""
         << setw(12) << totalSalary << setw(10) << totalBonus << setw(12) << totalNet << endl;
    cout << string(75, '=') << endl;
}

int main() {
    int n;
    cout << "===== Multinational Company Payroll System =====" << endl;
    cout << "Enter number of employees: ";
    cin >> n;

    Employee employees[100];
    if (n > 100 || n <= 0) {
        cout << "Please enter a number between 1 and 100." << endl;
        return 1;
    }

    inputEmployees(employees, n);
    displayPayroll(employees, n);
    return 0;
}

// ============================================================
// TASK 5
// ============================================================
// Q5_Pointers.cpp
#include <iostream>
#include <string>
using namespace std;

struct Flight {
    string flightNumber;
    string destination;
    int departureHour;
    int departureMinute;
    string gate;
};

void displayFlight(Flight* fPtr) {
    cout << "\n----- Flight Information -----" << endl;
    cout << "Flight Number : " << fPtr->flightNumber << endl;
    cout << "Destination   : " << fPtr->destination << endl;
    cout << "Departure     : "
         << (fPtr->departureHour < 10 ? "0" : "") << fPtr->departureHour << ":"
         << (fPtr->departureMinute < 10 ? "0" : "") << fPtr->departureMinute << endl;
    cout << "Gate          : " << fPtr->gate << endl;
}

void updateDeparture(Flight* fPtr, int newHour, int newMinute) {
    cout << "\n[System] Updating departure timing via pointer..." << endl;
    fPtr->departureHour   = newHour;
    fPtr->departureMinute = newMinute;
    cout << "[System] Departure time updated successfully." << endl;
}

void updateGate(Flight* fPtr, const string& newGate) {
    cout << "\n[System] Updating gate via pointer..." << endl;
    fPtr->gate = newGate;
    cout << "[System] Gate updated successfully." << endl;
}

int main() {
    Flight flight;
    flight.flightNumber    = "PK-309";
    flight.destination     = "Lahore";
    flight.departureHour   = 14;
    flight.departureMinute = 30;
    flight.gate            = "A12";

    Flight* flightPtr = &flight;

    cout << "Airport Flight Information Monitoring System" << endl;
    cout << "\n--- Original Schedule (accessed via pointer) ---" << endl;
    cout << "Memory address of flight object: " << flightPtr << endl;
    displayFlight(flightPtr);

    int* hourPtr   = &flight.departureHour;
    int* minutePtr = &flight.departureMinute;
    cout << "\nPointer to departure hour   : " << hourPtr
         << "  |  Value: " << *hourPtr << endl;
    cout << "Pointer to departure minute : " << minutePtr
         << "  |  Value: " << *minutePtr << endl;

    int delayHours, delayMinutes;
    cout << "\n--- Weather Delay Update ---" << endl;
    cout << "Enter new departure hour (0-23)  : ";
    cin >> delayHours;
    cout << "Enter new departure minute (0-59): ";
    cin >> delayMinutes;
    updateDeparture(flightPtr, delayHours, delayMinutes);

    string newGate;
    cout << "\nEnter new gate number: ";
    cin >> newGate;
    updateGate(flightPtr, newGate);

    cout << "\n--- Updated Schedule (after pointer modifications) ---" << endl;
    displayFlight(flightPtr);

    cout << "\nVerification (original object after pointer update):" << endl;
    cout << "flight.departureHour   = " << flight.departureHour << endl;
    cout << "flight.departureMinute = " << flight.departureMinute << endl;
    cout << "flight.gate            = " << flight.gate << endl;
    return 0;
}
