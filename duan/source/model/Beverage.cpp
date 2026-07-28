//
// Created by ducma on 28/07/2026.
//
#include "Beverage.h"
Beverage::Beverage(string c, string n, double p) : Product(c, n, p) {}

void Beverage::addTopping(Topping t) {
    toppings.push_back(t);
}
double Beverage::getToppingTotal() {
    double total = 0;
    for (int i = 0; i < toppings.size(); i++) {
        total += toppings[i].getPrice();
    }
    return total;
}
Coffee::Coffee(string c, string n, double p) : Beverage(c, n, p) {}
double Coffee::calculatePrice() {
    return basePrice + getToppingTotal();
}
string Coffee::getType() {
    return "Coffee";
}
Tea::Tea(string c, string n, double p) : Beverage(c, n, p) {}
double Tea::calculatePrice() {
    return basePrice + getToppingTotal();
}
string Tea::getType() {
    return "Tea";
}