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

    void const findOldestPatient();
    int CountCriticalPatients();
    int const CountInPatients();
    void const doctorsBySpeciality(const string& specialty);
    void const showPatientByID(long int id);
    void const showDoctorByID(long int id);
    void const showAssignedDoctor(long int patientID);
    void const showAssignedPatients(long int doctorID);

    void appendPatient(const Patient& p);
    void appendDoctor(const Doctor& d);

};


#endif //COEN243GROUPPROJECT_HOSPITAL_H
