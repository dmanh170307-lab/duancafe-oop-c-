//
// Created by ducma on 28/07/2026.
//
#ifndef DUAN_PAYMENT_H
#define DUAN_PAYMENT_H
#include <string>
using namespace std;

class Payment {
protected:
    double amount;
public:
    Payment(double a);
    virtual ~Payment() = default;
    virtual string getMethodName() = 0;
    virtual void processPayment() = 0;
    double getAmount();
};
class CashPayment : public Payment {
public:
    CashPayment(double a);
    string getMethodName() override;
    void processPayment() override;
};
#endif //DUAN_PAYMENT_H
