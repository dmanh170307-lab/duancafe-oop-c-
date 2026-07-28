//
// Created by ducma on 28/07/2026.
//
#ifndef DUAN_CAKE_H
#define DUAN_CAKE_H
#include "Product.h"

class Cake : public Product {
private:
    bool isWarm;
public:
    Cake(string c, string n, double p, bool warm);
    double calculatePrice() override;
    string getType() override;
};
#endif //DUAN_CAKE_H
