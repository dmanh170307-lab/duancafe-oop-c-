//
// Created by ducma on 28/07/2026.
//
#ifndef DUAN_CAFECONTROLLER_H
#define DUAN_CAFECONTROLLER_H
#include "../model/Product.h"
#include "../model/Employee.h"
#include "../model/Order.h"
#include "../view/CafeView.h"
#include "../repository/FileRepository.h"
#include <vector>
class CafeController {
private:
    CafeView view;
    FileRepository repo;
    vector<Product*> menuList;
    vector<Product*> cart;
    Employee* currentEmployee;
public:
    CafeController();
    ~CafeController();
    void run();
};
#endif //DUAN_CAFECONTROLLER_H
