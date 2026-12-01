#include <iostream>

#include "Hospital.h"
using namespace std;

int main() {
        
    try {    
        Hospital hos;

        cout<<"---Hospital System Test---"<<endl;

        //find oldest patient
        cout<<"Oldest patient in the hospital: ";
        hos.findOldestPatient();

        //nb of critical patients
        cout<<"\nNumber of patients in a critical condition: "<< hos.CountCriticalPatients() << endl;
        //total nb of patients
        cout<<"\nNumber of patients in the hospital: "<< hos.CountInPatients() << endl;

        //Testing the doctorsbySpeciality function
        cout<<"\nDoctors in cardiology: "<<endl;
        hos.doctorsBySpeciality("Cardiology");

        //Testing the showPatientbyID function
        long int n;
        cout<<"\nEnter a patient ID to view its information: "<<endl;
        if (!(cin >> n)) {
            throw runtime_error("Invalid input for patient ID");
        }
        hos.showPatientByID(n);

        //Testing the showDoctorByID function
        long int m;
        cout<<"\nEnter a doctor's ID to view its information"<<endl;
        if (!(cin >> m)) {
            throw runtime_error("Invalid input for doctor ID");
        }
        hos.showDoctorByID(m);

        //testing the showAssigned doctor of a patient
        long int p;
        cout<<"\nEnter patient ID to view assigned doctor: "<<endl;
        if (!(cin >> p)) {
            throw runtime_error("Invalid input for patient ID");
        }
        hos.showAssignedDoctor(p);

        //testing show Assigned patients
        long int d;
        cout<<"\nEnter doctor ID to view assigned patient: "<<endl;
        if (!(cin >> d)) {
            throw runtime_error("Invalid input for doctor ID");
        }
        hos.showAssignedPatients(d);


        //Adding a new patient in the system (writing on the text file)
        Patient newPatient("Lucas", "Martin", 20000006, 87654321, "20020415", "O+", "moderate", "20261201", "-1");

        hos.appendPatient(newPatient);

        cout << "\nNew patient successfully added." << endl;

        hos.showPatientByID(20000006);

        //Adding a new doctor in the system (writing on the text file)
        Doctor newDoctor("Anna", "Thomas", 10000006, "Cardiology", 10, 150000, 0.10);

        hos.appendDoctor(newDoctor);

        cout << "\nNew doctor successfully added." << endl;

        hos.showDoctorByID(10000006);


        //Testing individual Patient functions
        cout << "\n---Patient Class Test---" << endl;

        cout << "Patient status: " << newPatient.PatientStatus() << endl;

        cout << "Is discharged: " << boolalpha << newPatient.isDischarged() << endl;

        //Testing Patient setter and getter
        newPatient.setDiagnosis("Critical condition");

        cout << "Updated diagnosis: " << newPatient.getDiagnosis() << endl;

        cout << "Updated patient status: " << newPatient.PatientStatus() << endl;


        //Testing individual Doctor functions
        cout << "\n---Doctor Class Test---" << endl;

        cout << "Total compensation: $" << newDoctor.Calculate_Compensation() << endl;

        //Testing Doctor setter and getter
        newDoctor.setBaseSalary(160000);

        cout << "Updated base salary: $" << newDoctor.getBaseSalary() << endl;

        cout << "Updated compensation: $" << newDoctor.Calculate_Compensation() << endl;
    }

    catch (const exception& e) {
        cerr << "Error: " << e.what() << endl;
        return 1;
    }


    return 0;
}