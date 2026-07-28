//
// Created by ducma on 28/07/2026.
//
#ifndef DUAN_EMPLOYEE_H
#define DUAN_EMPLOYEE_H
#include <string>
using namespace std;

class Employee {
private:
    string empId;
    string name;
    string shift;
public:
    Employee(string id, string n, string s);
    string getName();
    string getDetails();
};
#endif //DUAN_EMPLOYEE_H
