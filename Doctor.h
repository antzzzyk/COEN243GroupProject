//
// Created by ant on 2026-11-29.
//

#ifndef COEN243GROUPPROJECT_DOCTOR_H
#define COEN243GROUPPROJECT_DOCTOR_H
#include <string>
using namespace std;

class Doctor {
private:
    string firstname;
    string lastname;
    int id;
    string speciality;
    int yearsofexperience;
    double base_salary;
    double percentage_double;
public:
    //Constructors
    Doctor();
    Doctor(string fn, string ln, int id, string speciality,int experience, double base_salary, double percentage_double );


    //Setters
    void setFirstName(string fn);
    void setLastName(string ln);
    void setId(int id);
    void setSpeciality(string speciality);
    void setYearsOfExperience(int yearsofexperience);
    void setBaseSalary(double base_salary);
    void setPercentageDouble(double percentage_double);

    //Getters
    string const getFirstName();
    string const getLastName();
    int const getId();
    string const getSpeciality();
    int const getYearsOfExperience();
    double const getBaseSalary();
    double const getPercentageDouble();

    double const Calculate_Compensation() ;
    void Print_Doctor_Info();



};


#endif //COEN243GROUPPROJECT_DOCTOR_H
