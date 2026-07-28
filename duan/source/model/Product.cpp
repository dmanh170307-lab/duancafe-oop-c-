//
// Created by ducma on 28/07/2026.
//
#include "Product.h"
Product::Product(string c, string n, double p) : code(c), name(n), basePrice(p) {}

string Product::getCode() { return code; }

string Product::getName() { return name; }