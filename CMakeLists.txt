cmake_minimum_required(VERSION 3.20) # Стандартна версія
project(Restaurent)

set(CMAKE_CXX_STANDARD 20)

add_executable(Restaurent
        main.cpp
        BaseEntity.cpp
        BaseEntity.h
        MenuItem.cpp
        MenuItem.h
        Drink.cpp
        Drink.h
        Order.cpp
        Order.h
        RestaurantTable.cpp
        RestaurantTable.h
)