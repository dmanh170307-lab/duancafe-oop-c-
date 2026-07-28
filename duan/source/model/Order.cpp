//
// Created by ducma on 28/07/2026.
//
#include "Order.h"
Order::Order(int id, Customer* c) : orderId(id), customer(c), paymentMethod(nullptr), isPaid(false) {}
void Order::addProduct(Product* p) { items.push_back(p); }
double Order::calculateTotal() {
    double total = 0;
    for (Product* p : items) { total += p->calculatePrice(); }
    return total;
}
void Order::setPayment(Payment* p) { paymentMethod = p; }
bool Order::processOrder() {
    if (paymentMethod != nullptr) {
        paymentMethod->processPayment();
        isPaid = true;
        return true;
    }
    return false;
}
Customer* Order::getCustomer() { return customer; }
vector<Product*> Order::getItems() { return items; }
