#include <iostream>
#include <fstream>
#include <windows.h>
#include <sstream>
using namespace std;

class Airline {
private:
    string Flight, Des, Dep;
    int Seats;

public:
    Airline(string flight, string des, string dep, int seats) {
        Flight = flight;
        Des = des;
        Dep = dep;
        Seats = seats;
    }

    string getFlight() { return Flight; }
    string getDes() { return Des; }
    string getDep() { return Dep; }
    int getSeat() { return Seats; }

    void update(string flight) {
        ifstream in("Flight.txt");
        ofstream out("Flight_Temp.txt");

        if (!in || !out) {
            cout << "Error: File can't open!" << endl;
            return;
        }

        string line;
        while (getline(in, line)) {
            int pos = line.find(flight);
            if (pos != string::npos) {
                if (Seats > 0) {
                    Seats--; // decrease object seat count
                    stringstream ss;
                    ss << Seats;
                    string strCurrent = ss.str();

                    int seatPos = line.find_last_of(':');
                    if (seatPos != string::npos) {
                        line.replace(seatPos + 2, string::npos, strCurrent);
                    }
                }
            }
            out << line << endl;
        }
        out.close();
        in.close();

        remove("Flight.txt");
        rename("Flight_Temp.txt", "Flight.txt");

        cout << "Seat Reserved Successfully!" << endl;
    }
};

// helper function
void display() {
    ifstream in("Flight.txt");
    if (!in) {
        cout << "Error: File Can't Open!" << endl;
        return;
    }
    string line;
    while (getline(in, line)) {
        cout << line << endl;
    }
}

int main() {
    Airline flight1("F101", "UAE", "England", 50);
    Airline flight2("F202", "UAE", "USA", 40);
    Airline flight3("F303", "UAE", "Canada", 2);

    // Write initial data
    ofstream out("Flight.txt");
    if (!out) {
        cout << "Error: File can't open!" << endl;
        return 1;
    } else {
        out << flight1.getFlight() << " : " << flight1.getDes() << " : " << flight1.getDep()
            << " : " << flight1.getSeat() << endl;

        out << flight2.getFlight() << " : " << flight2.getDes() << " : " << flight2.getDep()
            << " : " << flight2.getSeat() << endl;

        out << flight3.getFlight() << " : " << flight3.getDes() << " : " << flight3.getDep()
            << " : " << flight3.getSeat() << endl;

        cout << "Data Saved Successfully!" << endl;
        out.close();
    }

    bool exit = false;
    while (!exit) {
        system("cls");
        cout << "\t Welcome To Airline Management System" << endl;
        cout << "\t ************************************" << endl;
        cout << "\t 1. Reserve A Seat." << endl;
        cout << "\t 2. Exit." << endl;
        cout << "\t Enter Your Choice: ";
        int val;
        cin >> val;

        if (cin.fail()) { // handle non-numeric input
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Invalid input! Please enter a number." << endl;
            Sleep(2000);
            continue;
        }

        if (val == 1) {
            system("cls");
            display();
            string flight;
            cout << "Enter Flight No: ";
            cin >> flight;

            bool found = false;

            if (flight == flight1.getFlight()) {
                found = true;
                if (flight1.getSeat() > 0) {
                    flight1.update(flight);
                } else {
                    cout << "Sorry, Seats Not Available!" << endl;
                }
            }

            if (flight == flight2.getFlight()) {
                found = true;
                if (flight2.getSeat() > 0) {
                    flight2.update(flight);
                } else {
                    cout << "Sorry, Seat Not Available!" << endl;
                }
            }

            if (flight == flight3.getFlight()) {
                found = true;
                if (flight3.getSeat() > 0) {
                    flight3.update(flight);
                } else {
                    cout << "Sorry, Seat Not Available!" << endl;
                }
            }

            if (!found) {
                cout << "Invalid Flight Number!" << endl;
            }

            Sleep(4000);
        } else if (val == 2) {
            system("cls");
            exit = true;
            cout << "Good Luck!" << endl;
            Sleep(3000);
        } else {
            cout << "Invalid menu choice!" << endl;
            Sleep(2000);
        }
    }
    return 0;
}