#include "../Include/DoctorFeature.h++"

#include <iostream>

void doctor::doctorInfo() {
    std::cout << "Enter Doctor ID: ";
    std::cin >> doctorId;

    std::cout << "Enter Doctor Name: ";
    std::cin >> doctorName;

    std::cout << "Enter Specialization: ";
    std::cin >> specialization;

    std::cout << "Enter Consultation Fee: ";
    std::cin >> consultationFee;

    while (std::cin.fail() || consultationFee < 0) {
        std::cin.clear();

        char extra;
        while (std::cin.get(extra) && extra != '\n') {
        }

        std::cout << "Enter a valid fee that is zero or more: ";
        std::cin >> consultationFee;
    }
}

void doctor::doctorInfoPrint() const {
    std::cout << "\n========== Doctor Information ==========\n";
    std::cout << "Doctor ID: " << doctorId << '\n';
    std::cout << "Doctor Name: " << doctorName << '\n';
    std::cout << "Specialization: " << specialization << '\n';
    std::cout << "Consultation Fee: " << consultationFee << '\n';
    std::cout << "========================================\n";
}

int doctor::getDoctorId() const {
    return doctorId;
}

const std::string& doctor::getDoctorName() const {
    return doctorName;
}

const std::string& doctor::getSpecialization() const {
    return specialization;
}

double doctor::getConsultationFee() const {
    return consultationFee;
}

void printDoctorWiseReport(const doctor doctors[], int doctorCount) {
    std::cout << "\n========== Doctor-Wise Report ==========\n";

    if (doctorCount == 0) {
        std::cout << "No doctors have been registered.\n";
        return;
    }

    double totalFee = 0;

    for (int i = 0; i < doctorCount; i++) {
        std::cout << "\nDoctor " << i + 1 << '\n';
        std::cout << "Doctor ID: " << doctors[i].getDoctorId() << '\n';
        std::cout << "Doctor Name: " << doctors[i].getDoctorName() << '\n';
        std::cout << "Specialization: " << doctors[i].getSpecialization() << '\n';
        std::cout << "Consultation Fee: "
                  << doctors[i].getConsultationFee() << '\n';

        totalFee += doctors[i].getConsultationFee();
    }

    std::cout << "\nDoctors registered: " << doctorCount << '\n';
    std::cout << "Total consultation fees: " << totalFee << '\n';
    std::cout << "Average consultation fee: "
              << totalFee / doctorCount << '\n';
}
