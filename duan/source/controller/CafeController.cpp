//
// Created by ducma on 28/07/2026.
//
#include "CafeController.h"
#include "../model/Beverage.h"
#include "../model/Cake.h"
#include "../model/IceCream.h"
#include "../exception/NotFoundException.h"
CafeController::CafeController() {
    currentEmployee = new Employee("Nhan Vien 1", "Ronaldo", "Sang");

    Coffee* cafe = new Coffee("01", "Espresso", 30000);
    cafe->addTopping(Topping("Sua dac", 5000));
    menuList.push_back(cafe);

    Tea* tra = new Tea("02", "Tra Dao", 35000);
    menuList.push_back(tra);

    Cake* banh = new Cake("03", "Banh Quy", 25000, true);
    menuList.push_back(banh);

    IceCream* kem = new IceCream("04", "Kem Oc Que", 15000, "Matcha");
    menuList.push_back(kem);
}
CafeController::~CafeController() {
    for (Product* p : menuList) {
        delete p;
    }
    delete currentEmployee;
}
void CafeController::run() {
    bool isRunning = true;

    view.printMessage("=== BAT DAU CA LAM VIEC ===");
    view.printMessage(currentEmployee->getDetails());

    while (isRunning) {
        view.showMenu();
        int choice = view.getChoice();

        switch (choice) {
            case 1: {
                view.printMessage("---MENU ---");
                for (Product* p : menuList) {
                    view.printMessage(p->getCode() + " | " + p->getName() +
                                      " [" + p->getType() + "] : " +
                                      to_string(p->calculatePrice()) + " VND");
                }

                string codeToOrder = view.getOrderCode();
                try {
                    bool found = false;
                    for (Product* p : menuList) {
                        if (p->getCode() == codeToOrder) {
                            cart.push_back(p);
                            found = true;
                            view.printMessage("Da them [" + p->getName() + "] vao gio hang!");
                            break;
                        }
                    }
                    if (!found) {
                        throw NotFoundException("Loi: Khong tim thay san pham " + codeToOrder);
                    }
                } catch (const NotFoundException& e) {
                    view.printMessage(e.what());
                }
                break;
            }
            case 2: {
                if (cart.empty()) {
                    view.printMessage("Gio hang dang trong. Vui long chon mon!");
                } else {
                    Customer* khach = new Customer("Lionel Messi", "0999999999");

                    Order donHang(1001, khach);
                    for (Product* p : cart) {
                        donHang.addProduct(p);
                    }

                    double total = donHang.calculateTotal();

                    Payment* phuongThuc = new CashPayment(total);
                    donHang.setPayment(phuongThuc);
                    donHang.processOrder();

                    view.printMessage("--- CAC MON KHACH (" + donHang.getCustomer()->getName() + ") DA GOI ---");
                    for (Product* p : donHang.getItems()) {
                        view.printMessage("- " + p->getName() + " : " + to_string(p->calculatePrice()) + " VND");
                    }

                    view.printReceipt(total, currentEmployee->getName());
                    repo.saveTransaction(donHang, currentEmployee->getName());
                    cart.clear();
                    delete khach;
                    delete phuongThuc;
                }
                break;
            }
            case 0:
                isRunning = false;
                view.printMessage("Ket thuc ca lam viec!");
                break;
            default:
                view.printMessage("Lua chon khong hop le.");
                break;
        }
    }
}