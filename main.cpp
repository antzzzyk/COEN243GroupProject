#include <iostream>

#include "Hospital.h"
using namespace std;

int main() {
    Hospital hos;

    cout<<"---Hospital System Test---"<<endl;

    //find oldest patient
    cout<<"Oldest patient in the hospital: ";
    hos.findOldestPatient();

    //nb of critical patients
    cout<<"Number of patients in a critical condition: "<< hos.CountCriticalPatients();
    //total nb of patients
    cout<<"Number of patients in the hospital: "<< hos.CountInPatients();

    //Testing the doctorsbySpeciality function
    cout<<"Doctors in cardiology: "<<endl;
    hos.doctorsBySpeciality("Cardiology");

    //Testing the showPatientbyID function
    long int n;
    cout<<"Enter a patient ID to view its information: "<<endl;
    cin>>n;
    hos.showPatientByID(n);

    //Testing the showDoctorByID function
    long int m;
    cout<<"Enter a doctor's ID to view its information"<<endl;
    cin>>m;
    hos.showDoctorByID(m);

    //testing the showAssigned doctor of a patient
    long int p;
    cout<<"Enter patient ID: "<<endl;
    cin>>p;
    hos.showAssignedDoctor(p);

    //testing show Assigned patients
    long int d;
    cout<<"Enter doctor ID: "<<endl;
    cin>>d;
    hos.showAssignedPatients(d);


    //Adding a new patient in the system (writing on the text file)


    //Adding a new doctor in the system (writing on the text file)




    return 0;
}