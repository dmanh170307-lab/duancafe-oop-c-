//
// Created by ducma on 28/07/2026.
//
#ifndef DUAN_BEVERAGE_H
#define DUAN_BEVERAGE_H
#include "Product.h"
#include "Topping.h"
#include <vector>

class Beverage: public Product {
protected:
    vector<Topping> toppings;
public:
    Beverage(string c, string n, double p);
    void addTopping(Topping t);
    double getToppingTotal();
};

class Coffee : public Beverage {
public:
    Coffee(string c, string n, double p);
    double calculatePrice() override;
    string getType() override;
};

class Tea : public Beverage {
public:
    Tea(string c, string n, double p);
    double calculatePrice() override;
    string getType() override;
};
#endif //DUAN_BEVERAGE_H
