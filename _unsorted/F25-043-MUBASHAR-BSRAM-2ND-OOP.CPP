// Age Calculation Program
#include <iostream>

using namespace std;

struct Date {
	int day;
	int month;
	int year;
};

int calculateYears(Date dob, Date current) {
	int age = current.year - dob.year;
    
	if (current.month < dob.month) {
		age = age - 1;
	} else if (current.month == dob.month && current.day < dob.day) {
		age = age - 1;
	}
    
	return age;
}

void calculateFullAge(Date &dob, Date &current, int &years, int &months, int &days) {
	years = current.year - dob.year;
	months = current.month - dob.month;
	days = current.day - dob.day;

	if (days < 0) {
		months = months - 1;
		days = days + 30; 
	}

	if (months < 0) {
		years = years - 1;
		months = months + 12;
	}
}

int main() {
	Date birthDate;
	Date currentDate;
	int ageYears = 0;
	int ageMonths = 0;
	int ageDays = 0;

	cout << "Enter birth day, month, and year (separated by space): ";
	cin >> birthDate.day >> birthDate.month >> birthDate.year;

	cout << "Enter current day, month, and year (separated by space): ";
	cin >> currentDate.day >> currentDate.month >> currentDate.year;

	int simpleAge = calculateYears(birthDate, currentDate);
	cout << "Age in years is: " << simpleAge << endl;

	calculateFullAge(birthDate, currentDate, ageYears, ageMonths, ageDays);
	cout << "Full age is: " << ageYears << " years, " << ageMonths << " months, and " << ageDays << " days." << endl;

	return 0;
}
//TASK 2:
#include <iostream>
#include <string>

using namespace std;

struct Vehicle {
    int id;
    string name;
    string engineType;
    string color;
};

void displayList(Vehicle (&list)[3]) {
    cout << "1. " << list[0].name << endl;
    cout << "2. " << list[1].name << endl;
    cout << "3. " << list[2].name << endl;
}

void showDetails(int selectedNumber, Vehicle *list) {
    int index = selectedNumber - 1;
    
    cout << "\nVehicle ID: " << list[index].id << endl;
    cout << "Vehicle Name: " << list[index].name << endl;
    cout << "Engine Type: " << list[index].engineType << endl;
    cout << "Color: " << list[index].color << endl;
}

int main() {
    Vehicle carList[3];
    
    carList[0].id = 101;
    carList[0].name = "Toyota Corolla";
    carList[0].engineType = "Petrol";
    carList[0].color = "White";
    
    carList[1].id = 102;
    carList[1].name = "Honda Civic";
    carList[1].engineType = "Petrol";
    carList[1].color = "Black";
    
    carList[2].id = 103;
    carList[2].name = "Tesla Model S";
    carList[2].engineType = "Electric";
    carList[2].color = "Red";

    Vehicle *pointerToList = carList;

    cout << "Here is the list of vehicles:" << endl;
    displayList(carList);

    int userChoice;
    cout << "\nPlease select a vehicle number (1, 2, or 3): ";
    cin >> userChoice;

    if (userChoice == 1 || userChoice == 2 || userChoice == 3) {
        showDetails(userChoice, pointerToList);
    } else {
        cout << "You entered a wrong number." << endl;
    }

    return 0;
}