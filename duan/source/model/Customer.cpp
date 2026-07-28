//
// Created by ducma on 28/07/2026.
//
#include "Customer.h"
Customer::Customer(string n, string p) : name(n), phone(p) {}
string Customer::getName() { return name; }
string Customer::getPhone() { return phone; }