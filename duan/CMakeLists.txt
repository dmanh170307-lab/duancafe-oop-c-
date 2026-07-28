cmake_minimum_required(VERSION 4.2)
project(duan)

set(CMAKE_CXX_STANDARD 26)

add_executable(duan source/main.cpp
        source/exception/NotFoundException.h
        source/model/Topping.cpp
        source/model/Topping.h
        source/model/Product.cpp
        source/model/Product.h
        source/model/Beverage.cpp
        source/model/Beverage.h
        source/model/Cake.cpp
        source/model/Cake.h
        source/model/IceCream.cpp
        source/model/IceCream.h
        source/repository/FileRepository.cpp
        source/repository/FileRepository.h
        source/view/CafeView.cpp
        source/view/CafeView.h
        source/controller/CafeController.cpp
        source/controller/CafeController.h
        source/model/Employee.cpp
        source/model/Employee.h
        source/model/Customer.cpp
        source/model/Customer.h
        source/model/Payment.cpp
        source/model/Payment.h
        source/model/Order.cpp
        source/model/Order.h)
