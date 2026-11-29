#include <iostream>
#include <sqlite_modern_cpp.h>
#include <chrono>
using namespace std;
using namespace std::chrono;

#include "../Include/PatientFeature.h++"
#include "../Include/DoctorFeature.h++"

int main() {
    int choice = 0;
    doctor doctors[MAX_DOCTORS];
    int doctorCount = 0;

    while (true) {
        cout << "\n=== Smart Hospital Management System ===" << endl;
        cout << "1. Register patient" << endl;
        cout << "2. Add doctor" << endl;
        cout << "3. Doctor-wise report" << endl;
        cout << "0. Exit" << endl;
        cout << "Choose an option: ";

        if (!(cin >> choice)) {
            return 0;
        }

        if (choice == 0) {
            break;
        } else if (choice == 1) {
            patient p;
            p.patientInfo();
            p.checkOutDay();
            p.patientInfoPrint();
        } else if (choice == 2) {
            if (doctorCount >= MAX_DOCTORS) {
                cout << "Doctor list is full. Maximum: " << MAX_DOCTORS << endl;
            } else {
                doctors[doctorCount].doctorInfo();
                doctors[doctorCount].doctorInfoPrint();
                ++doctorCount;
            }
        } else if (choice == 3) {
            printDoctorWiseReport(doctors, doctorCount);
        } else {
            cout << "Invalid option." << endl;
        }
    }

    return 0;
}
