//
// Created by ducma on 28/07/2026.
//
#ifndef DUAN_ORDER_H
#define DUAN_ORDER_H
#include "Product.h"
#include "Customer.h"
#include "Payment.h"
#include <vector>

class Order {
private:
    int orderId;
    Customer* customer;
    vector<Product*> items;
    Payment* paymentMethod;
    bool isPaid;
public:
    Order(int id, Customer* c);
    void addProduct(Product* p);
    double calculateTotal();
    void setPayment(Payment* p);
    bool processOrder();

    Customer* getCustomer();
    vector<Product*> getItems();
};
#endif //DUAN_ORDER_H
