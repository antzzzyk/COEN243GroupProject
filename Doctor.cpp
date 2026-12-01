//
// Created by ant on 2026-11-29.
//

//doctor class
#include "Doctor.h"

#include <iostream>
#include <ostream>
using namespace std;

Doctor::Doctor() {
    firstname = " ";
    lastname = " ";
    id = 0;
    speciality = " ";
    yearsofexperience = 0;
    base_salary = 0.0;
    percentage_double = 0.0;
}

Doctor::Doctor(string fn, string ln, int id, string speciality, int experience, double base_salary, double percentage_double) {
    firstname = fn;
    lastname = ln;
    this->id = id;
    this->speciality = speciality;
    yearsofexperience = experience;
    this->base_salary = base_salary;
    this->percentage_double = percentage_double;

}

//Setters
void Doctor::setFirstName(string fn) {
    firstname = fn;
}
void Doctor::setLastName(string ln) {
    lastname = ln;
}
void Doctor::setId(int id) {
    this->id = id;
}
void Doctor::setSpeciality(string speciality) {
    this->speciality = speciality;
}

void Doctor::setYearsOfExperience(int yearsofexperience) {
    this->yearsofexperience = yearsofexperience;
}

void Doctor::setBaseSalary(double base_salary) {
    this->base_salary = base_salary;
}
void Doctor::setPercentageDouble(double percentage_double) {
    this->percentage_double = percentage_double;
}


//Getters

string const Doctor::getFirstName() {
    return firstname;
}
string const Doctor::getLastName() {
    return lastname;
}
int const Doctor::getId() {
    return id;
}
string const Doctor::getSpeciality() {
    return speciality;
}
int const Doctor::getYearsOfExperience() {
    return yearsofexperience;
}
double const Doctor::getBaseSalary() {
    return base_salary;
}
double const Doctor::getPercentageDouble() {
    return percentage_double;
}

//functions
double const Doctor::Calculate_Compensation()  {
    return base_salary * (1 + percentage_double);

}

void Doctor::Print_Doctor_Info() {
    cout<<"First name: "<<firstname<<endl;
    cout<<"Last name: "<<lastname<<endl;
    cout<<"Id: "<<id<<endl;
    cout<<"Speciality: "<<speciality<<endl;
    cout<<"Years of experience: "<<yearsofexperience<<endl;
    cout<<"Base salary: "<<base_salary<<endl;
    cout<<"Percentage double: "<<percentage_double<<endl;
}


