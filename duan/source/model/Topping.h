//
// Created by ducma on 28/07/2026.
//

#ifndef DUAN_TOPPING_H
#define DUAN_TOPPING_H
#include <string>
using namespace std;
class Topping {
private:
    string name;
    double price;
public:
    Topping(string n, double p);
    string getName();
    double getPrice();
};
#endif //DUAN_TOPPING_H
