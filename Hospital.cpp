//
// Created by ant on 2026-11-29.
//

#include "Hospital.h"
#include <iostream>
#include <fstream>

Hospital::Hospital() {
    //read doctors
    ifstream file1("doctors.txt");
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

        file1>> fname >> lname >> id >> speciality >> experience >> bsalary >> percentagebonus;
        Doctor doc(fname, lname, id, speciality, experience, bsalary, percentagebonus);
        doctors -> push_back(doc);
    }

    //read patients
    ifstream file2("patients.txt");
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

        file2>> fname>> lname>> id>> adoc>>dateofbirth>>bloodtype>>diagnosis>>admissiondate>>discharge;
        Patient patient(fname,lname,id,adoc,dateofbirth,bloodtype,diagnosis,admissiondate,discharge);
    }

void Hospital::findOldestPatient(){
        

    }





}

