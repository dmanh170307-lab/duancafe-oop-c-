//
// Created by ducma on 28/07/2026.
//
#ifndef DUAN_FILEREPOSITORY_H
#define DUAN_FILEREPOSITORY_H
#include <string>
#include "../model/Order.h"
using namespace std;
class FileRepository {
public:
void deleteProductFromDB(string code);
void saveTransaction(Order& order, string employeeName);
};
#endif //DUAN_FILEREPOSITORY_H
