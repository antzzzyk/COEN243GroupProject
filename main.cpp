#include <iostream>

#include "Hospital.h"
using namespace std;

int main() {
    Hospital hos;

    cout<<"---Hospital System---"<<endl;

    //find oldest patient
    cout<<"Oldest patient in the hospital: ";
    hos.findOldestPatient();

    //nb of critical patients
    cout<<"Number of patients in a critical condition: "<< hos.CountCriticalPatients();
    //total nb of patients
    cout<<"Number of patients in the hospital: "<< hos.CountInPatients();
    


    return 0;
}