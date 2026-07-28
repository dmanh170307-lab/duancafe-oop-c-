//
// Created by ducma on 28/07/2026.
//
#include "IceCream.h"
IceCream::IceCream(string c, string n, double p, string flav) : Product(c, n, p), flavor(flav) {}

void IceCream::addTopping(Topping t) {
    toppings.push_back(t);
}
double IceCream::calculatePrice() {
    double toppingPrice = 0;
    for (int i = 0; i < toppings.size(); i++) {
        toppingPrice += toppings[i].getPrice();
    }
    return basePrice + toppingPrice;
}
string IceCream::getType() {
    return "Ice Cream (" + flavor + ")";
}