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
    void doctorsBySpeciality(string speciality);
    void showPatientByID(long int id);
    void showDoctorByID(long int id);
    void showAssignedDoctor(long int patientID);
    void showAssignedPatients(long int doctorID);

    void appendPatient(Patient p);
    void appendDoctor();

};


#endif //COEN243GROUPPROJECT_HOSPITAL_H
