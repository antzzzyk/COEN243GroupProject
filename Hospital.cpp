//
// Created by ant on 2026-11-29.
//

#include "Hospital.h"
#include <iostream>
#include <fstream>
#include <iomanip>
#include <stdexcept>


Hospital::Hospital() {
    patients = new vector<Patient>;
    doctors = new vector<Doctor>;

    //read doctors
    ifstream file1("text_files/doctors.txt");
    int n;
    file1 >> n;

    for (int i = 0; i < n; i++) {
        string fname;
        string lname;
        int id;
        string speciality;
        int experience;
        double bsalary;
        double percentagebonus;

        file1 >> fname >> lname >> id >> quoted(speciality) >> experience >> bsalary >> percentagebonus;
        Doctor doc(fname, lname, id, speciality, experience, bsalary, percentagebonus);
        doctors -> push_back(doc);
    }

    //read patients
    ifstream file2("text_files/patients.txt");
    int m;
    file2 >> m;

    for (int i = 0; i < m; i++) {
        string fname;
        string lname;
        long int id;
        long int adoc;
        string dateofbirth;
        string bloodtype;
        string diagnosis;
        string admissiondate;
        string discharge;

        file2 >> fname >> lname >> id >> adoc >> dateofbirth >> bloodtype >> quoted(diagnosis) >> admissiondate >> discharge;
        Patient patient(fname,lname,id,adoc,dateofbirth,
            bloodtype,diagnosis,admissiondate,discharge);
        patients->push_back(patient);
    }
}

Hospital::~Hospital() {
    delete patients;
    delete doctors;
}

//Find the oldest patient in the hospital by comparing with each member of the vector, printing the patient info after.
void const Hospital::findOldestPatient() {
    int oldestPatient = 0;
    for (int i = 1; i < (int)patients->size(); i++) {
        if ((*patients)[i].getDateOfBirth() < (*patients)[oldestPatient].getDateOfBirth()) {
            oldestPatient = i;
        }
    }
    (*patients)[oldestPatient].Print_Patient_Info();
}


int Hospital::CountCriticalPatients() {
    int count = 0;
    for (Patient& p : *patients) {
        if (p.getDiagnosis() == "Critical") {
            count++;
        }


    }
    return count;
}

int const Hospital::CountInPatients() {
    int count = 0;
    for (Patient& p : *patients) {
        if (!p.isDischarged()) {
            count++;
        }
    }
    return count;
}

void const Hospital::doctorsBySpeciality(const string& specialty)  {
    string wanted = specialty;
    for (char& ch : wanted) {
        ch = tolower(ch);
    }

    bool found = false;
    for (Doctor& doc : *doctors) {
        string current = doc.getSpeciality();
        for (char& ch : current) {
            ch = tolower(ch);
        }
        if (current == wanted) {
            doc.Print_Doctor_Info();
            cout << endl;
            found = true;
        }
    }
    if (!found) {
        cout << "No doctors in " << specialty << endl;
    }
}

void const Hospital::showPatientByID(long int id) {
    for (Patient& p : *patients) {
        if (p.getID() == id) {
            p.Print_Patient_Info();
            return;
        }

    }
    cout<<"Patient with ID "<<id<<" not found"<<endl;
}

void const Hospital::showDoctorByID(long int id) {
    for (Doctor& doc : *doctors) {
        if (doc.getId() == id) {
            doc.Print_Doctor_Info();
            return;
        }
    }
    cout<<"Doctor with ID "<<id<<" not found"<<endl;
}

void const Hospital::showAssignedDoctor(long int patientID) {
    for (Patient& p : *patients) {
        if (p.getID() == patientID) {
            if (p.getAssignedDoc() == -1) {
                cout<<"No assigned doctor for this patient."<<endl;

            } else {
                showDoctorByID(p.getAssignedDoc());
            }
            return;
        }

    }
    cout<<"Invalid Patient ID."<<endl;

}

void const Hospital::showAssignedPatients(long int doctorID) {
    bool patient = false;
    for (Patient& p : *patients) {
        if (p.getAssignedDoc() == doctorID) {
            p.Print_Patient_Info();
            cout<<endl;
            patient = true;

        }

    }
    cout<<"No patients assigned to this doctor."<<endl;
}


void Hospital::appendPatient(const Patient& patient) {
    ofstream file("text_files/patients.txt");
    patients -> push_back(patient);
    file << patients -> size()<<endl;
    for (Patient& p : *patients) {
        file<< p.getFirstName() << " "
        << p.getLastName() << " "
        << p.getID() << " "
        << p.getAssignedDoc() << " "
        << p.getDateOfBirth() << " "
        << p.getBloodtype() << " "
        << p.getDiagnosis() << " "
        << p.getDateOfAdmission() << " "
        << p.getDischarge() << endl;
    }

}

void Hospital::appendDoctor(const Doctor& doctor) {
    ofstream file("text_files/doctors.txt");
    doctors -> push_back(doctor);

    file<< doctors -> size()<<endl;
    for (Doctor& doc : *doctors) {} //to complete

}
