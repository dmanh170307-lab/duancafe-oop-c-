//
// Created by ducma on 28/07/2026.
//
#ifndef DUAN_PRODUCT_H
#define DUAN_PRODUCT_H
#include <string>
using namespace std;

class Product {
protected:
    string code;
    string name;
    double basePrice;
public:
    Product(string c, string n, double p);
    virtual ~Product() = default;

    string getCode();
    string getName();

    virtual double calculatePrice() = 0;
    virtual string getType() = 0;
};
#endif //DUAN_PRODUCT_H
