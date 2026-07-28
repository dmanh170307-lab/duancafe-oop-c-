//
// Created by ducma on 28/07/2026.
//
#include "Employee.h"
Employee::Employee(string id, string n, string s) : empId(id), name(n), shift(s) {}

string Employee::getName() {
    return name;
}
string Employee::getDetails() {
    return "Nhan vien: " + name + " (Ca: " + shift + ")";
}