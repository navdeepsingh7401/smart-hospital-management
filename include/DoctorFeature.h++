#pragma once

#include <string>

const int MAX_DOCTORS = 100;

class doctor {
private:
    int doctorId = 0;
    std::string doctorName;
    std::string specialization;
    double consultationFee = 0.0;

public:
    void doctorInfo();
    void doctorInfoPrint() const;

    int getDoctorId() const;
    const std::string& getDoctorName() const;
    const std::string& getSpecialization() const;
    double getConsultationFee() const;
};

void printDoctorWiseReport(const doctor doctors[], int doctorCount);
