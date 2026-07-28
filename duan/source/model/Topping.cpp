//
// Created by ducma on 28/07/2026.
//
#include "Topping.h"
Topping::Topping(string n, double p) : name(n), price(p) {}

string Topping::getName() { return name; }

double Topping::getPrice() { return price; }