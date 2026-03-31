cmake_minimum_required(VERSION 4.0)
project(Restaurent)

set(CMAKE_CXX_STANDARD 20)

add_executable(Restaurent main.cpp
        MenuItem.cpp
        Order.cpp
        RestaurantTable.cpp
        Restaurant.cpp
        MenuItem.h
        Order.h
        Restaurant.h
)
