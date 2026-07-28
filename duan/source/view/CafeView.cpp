//
// Created by ducma on 28/07/2026.
//
#include "CafeView.h"
#include <iostream>
void CafeView::showMenu() {
    cout << "\n=== PHAN MEM THU NGAN CAFE ===" << endl;
    cout << "1. Xem Menu va Chon mon" << endl;
    cout << "2. Tinh tien (Xuat hoa don)" << endl;
    cout << "0. Thoat chuong trinh" << endl;
}
int CafeView::getChoice() {
    int choice;
    cout << "Lua chon cua ban: ";
    cin >> choice;
    return choice;
}
string CafeView::getOrderCode() {
    string code;
    cout << "Nhap ma mon khach goi (VD: CMC-01): ";
    cin >> code;
    return code;
}
void CafeView::printMessage(string msg) {
    cout << "-> " << msg << endl;
}
void CafeView::printReceipt(double total, string employeeName) {
    cout << "\n===========================" << endl;
    cout << "      HOA DON THANH TOAN" << endl;
    cout << "---------------------------" << endl;
    cout << "Thu ngan: " << employeeName << endl;
    cout << "Tong tien: " << total << " VND" << endl;
    cout << "Cam on quy khach!" << endl;
    cout << "===========================\n" << endl;
}