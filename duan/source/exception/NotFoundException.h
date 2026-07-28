//
// Created by ducma on 28/07/2026.
//
#ifndef DUAN_NOTFOUNDEXCEPTION_H
#define DUAN_NOTFOUNDEXCEPTION_H
#include <exception>
#include <string>
using namespace std;

class NotFoundException:public exception {
    private:
    string message;
    public:
    NotFoundException(string msg) : message(msg) {}

    const char* what() const noexcept override {
        return message.c_str();
    }
};
#endif //DUAN_NOTFOUNDEXCEPTION_H
