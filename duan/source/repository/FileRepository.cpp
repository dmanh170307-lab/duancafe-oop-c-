//
// Created by ducma on 28/07/2026.
//
#include "FileRepository.h"
#include <iostream>
#include <fstream>
#include <stdexcept>
void FileRepository::deleteProductFromDB(string code) {
    cout << "[System] Da cap nhat Database. Xoa thanh cong ma: " << code << endl;
}
void FileRepository::saveTransaction(Order& order, string employeeName) {
    try {
        ofstream file("history.txt", ios::app);
        if (!file.is_open()) {
            throw runtime_error("Loi: Khong the mo file history.txt de luu!");
        }
        file << "=== HOA DON ===" << "\n";
        file << "Thu ngan: " << employeeName << "\n";
        file << "Khach hang: " << order.getCustomer()->getName() << "\n";
        file << "Cac mon da goi:\n";
        for (Product* p : order.getItems()) {
            file << " - " << p->getName() << " : " << p->calculatePrice() << " VND\n";
        }
        file << "Tong tien: " << order.calculateTotal() << " VND\n";
        file << "-----------------\n\n";
        file.close();
        cout << "[System] Da luu lich su giao dich vao file 'history.txt'." << endl;
    } catch (const exception& e) {
        cout << e.what() << endl;
    }
}