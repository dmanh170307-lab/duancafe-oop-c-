//
// Created by ducma on 28/07/2026.
//
#ifndef DUAN_ICECREAM_H
#define DUAN_ICECREAM_H
#include "Product.h"
#include "Topping.h"
#include <vector>

class IceCream : public Product {
private:
    string flavor;
    vector<Topping> toppings;
public:
    IceCream(string c, string n, double p, string flav);
    void addTopping(Topping t);
    double calculatePrice() override;
    string getType() override;
};
#endif //DUAN_ICECREAM_H
