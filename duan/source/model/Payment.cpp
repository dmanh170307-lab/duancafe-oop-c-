//
// Created by ducma on 28/07/2026.
//
#include "Payment.h"
#include <iostream>
Payment::Payment(double a) : amount(a) {}
double Payment::getAmount() { return amount; }

CashPayment::CashPayment(double a) : Payment(a) {}
string CashPayment::getMethodName() { return "Tien mat (Cash)"; }
void CashPayment::processPayment() {
    cout << "[He thong] Da nhan " << amount << " VND tien mat tu khach hang." << endl;
}
