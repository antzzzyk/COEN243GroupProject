//
// Created by ant on 2026-11-29.
//

#ifndef COEN243GROUPPROJECT_HOSPITAL_H
#define COEN243GROUPPROJECT_HOSPITAL_H
#include <vector>

#include "Doctor.h"
#include "Patient.h"


class Hospital {
private:
    vector<Patient>* patients;
    vector<Doctor>* doctors;
public:
    Hospital();
    ~Hospital();

    void findOldestPatient();
    int CountCriticalPatients();
    int CountInPatients();
    void doctorsBySpeciality();
    void showPatientByID();
    void showDoctorByID();
    void showAssignedDoctor();
    void showAssignedPatients();

    void appendPatient();
    void appendDoctor();

};


#endif //COEN243GROUPPROJECT_HOSPITAL_H
