//
// Created by ducma on 28/07/2026.
//
#ifndef DUAN_CAFEVIEW_H
#define DUAN_CAFEVIEW_H
#include <string>
using namespace std;
class CafeView {
public:
    void showMenu();
    int getChoice();
    string getOrderCode();
    void printMessage(string msg);
    void printReceipt(double total, string employeeName);
};
#endif //DUAN_CAFEVIEW_H
