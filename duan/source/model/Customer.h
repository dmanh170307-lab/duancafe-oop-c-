//
// Created by ducma on 28/07/2026.
//
#ifndef DUAN_CUSTOMER_H
#define DUAN_CUSTOMER_H
#include <string>
using namespace std;

class Customer {
private:
    string name;
    string phone;
public:
    Customer(string n, string p);
    string getName();
    string getPhone();
};
#endif //DUAN_CUSTOMER_H
