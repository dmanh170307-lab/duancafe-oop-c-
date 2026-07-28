//
// Created by ducma on 28/07/2026.
//
#include "Cake.h"
Cake::Cake(string c, string n, double p, bool warm) : Product(c, n, p), isWarm(warm) {}

double Cake::calculatePrice() {
    return basePrice;
}

string Cake::getType() {
    return "Cake";
}