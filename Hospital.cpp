//
// Created by ant on 2026-11-29.
//

#include "Hospital.h"
#include <iostream>
#include <fstream>
#include <stdexcept>
#include <cctype>
#include <iomanip>

using namespace std;

Hospital::Hospital() {

    patients = nullptr;
    doctors = nullptr;

    try{
        //read doctors
        ifstream file1("text_files/doctors.txt");
        int n;
        
        if (!file1.is_open()) {
            throw runtime_error("Failed to open doctors.txt");
        }

        if (!(file1 >> n) || n < 0) {
            throw runtime_error("Invalid number of doctors in doctors.txt");
        }

        doctors = new vector<Doctor>();

        for (int i = 0; i < n; i++) {
            string fname;
            string lname;
            int id;
            string speciality;
            int experience;
            double bsalary;
            double percentagebonus;

            if (!(file1 >> fname >> lname >> id >> quoted(speciality) >> experience >> bsalary >> percentagebonus)) {
                throw runtime_error("Invalid doctor data in doctors.txt");
            }
            
            if (id < 10000000 || id > 99999999) {
                throw runtime_error("Invalid doctor ID");
            }

            if (experience < 0 || bsalary < 0) {
                throw runtime_error("Invalid doctor information");
            }

            if (percentagebonus < 0 || percentagebonus > 1) {
                throw runtime_error("Invalid bonus percentage");
            }
            
            Doctor doc(fname, lname, id, speciality, experience, bsalary, percentagebonus);
            doctors -> push_back(doc);
        }

        //read patients
        ifstream file2("text_files/patients.txt");
        int m;

        if (!file2.is_open()) {
            throw runtime_error("Failed to open patients.txt");
        }

        if (!(file2 >> m) || m < 0) {
            throw runtime_error("Invalid number of patients in patients.txt");
        }

        patients = new vector<Patient>();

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

            if (!(file2 >> fname >> lname >> id >> adoc
                        >> dateofbirth >> bloodtype >> quoted(diagnosis)
                        >> admissiondate >> discharge)) {
                throw runtime_error("Invalid patient record");
            }

            if (id < 10000000 || id > 99999999) {
                throw runtime_error("Invalid patient ID");
            }

            if (adoc != -1 &&
                (adoc < 10000000 || adoc > 99999999)) {
                throw runtime_error("Invalid assigned doctor ID");
            }

            Patient patient(fname,lname,id,adoc,dateofbirth,bloodtype,diagnosis,admissiondate,discharge);
            patients -> push_back(patient);
        }
    } 
    
    catch (...) {
        delete patients;
        delete doctors;
        throw; // rethrow the exception
    }
}


Hospital::~Hospital() {
    delete patients;
    delete doctors;
}

//Find the oldest patient in the hospital by comparing with each member of the vector, printing the patient info after.
void const Hospital::findOldestPatient() {
    int oldestPatient = 0;

    if (patients->empty()) {
        cout << "No patients available" << endl;
        return;
    }

    for (int i = 1; i < (int)patients->size(); i++) {
        if ((*patients)[i].getDateOfBirth() < (*patients)[oldestPatient].getDateOfBirth()) {
            oldestPatient = i;
        }
    }
    (*patients)[oldestPatient].Print_Patient_Info();
}


int Hospital::CountCriticalPatients(){
    int count = 0;
    for (Patient& p : *patients) {
        if (p.PatientStatus() == "Critical") {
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
            cout << doc.getFirstName() << " " << doc.getLastName() << endl;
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
        if (p.getAssignedDoc() == doctorID && doctorID != -1) {
            p.Print_Patient_Info();
            cout << endl;
            patient = true;

        }

    }

    if (!patient) {
        cout<<"No patients assigned to this doctor."<<endl;
    }
}


void Hospital::appendPatient(const Patient& patient) {
    Patient tmp = patient;
    for (Patient& p : *patients) {
        if (p.getID() == tmp.getID()) {
            cout << "A patient with ID " << tmp.getID() << " already exists." << endl;
            return;
        }
    }

    ofstream file("text_files/patients.txt");
    patients -> push_back(patient);

    if (!file.is_open()) {
        patients -> pop_back();
        throw runtime_error("Failed to open patients.txt");
    }

    file << patients -> size() << endl;

    for (Patient& p : *patients) {
        file<< p.getFirstName() << " "
        << p.getLastName() << " "
        << p.getID() << " "
        << p.getAssignedDoc() << " "
        << p.getDateOfBirth() << " "
        << p.getBloodtype() << " "
        << quoted(p.getDiagnosis()) << " "
        << p.getDateOfAdmission() << " "
        << p.getDischarge() << endl;
    }

    file.close();

    if (file.fail()) {
        patients -> pop_back();
        throw runtime_error("Failed to save patient information");
    }
}

void Hospital::appendDoctor(const Doctor& doctor) {
    Doctor tmp = doctor;
    for (Doctor& d : *doctors) {
        if (d.getId() == tmp.getId()) {
            cout << "A doctor with ID " << tmp.getId() << " already exists." << endl;
            return;
        }
    }
    ofstream file("text_files/doctors.txt");
    doctors -> push_back(doctor);

    if (!file.is_open()) {
        doctors -> pop_back(); // Remove the doctor if file cannot be opened
        throw runtime_error("Failed to open doctors.txt");
    }

    file<< doctors -> size()<<endl;

    for (Doctor& doc : *doctors) {
        file<< doc.getFirstName() << " "
        << doc.getLastName() << " "
        << doc.getId() << " "
        << quoted(doc.getSpeciality()) << " "
        << doc.getYearsOfExperience() << " "
        << doc.getBaseSalary() << " "
        << doc.getPercentageDouble() << endl;
    }

    file.close();

    if (file.fail()) {
        doctors -> pop_back(); // Remove the doctor if writing to file fails
        throw runtime_error("Failed to save doctor information");
    }

}