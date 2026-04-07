cmake_minimum_required(VERSION 3.20)
project(Restaurent)

set(CMAKE_CXX_STANDARD 20)

# Додаємо всі .cpp файли. Хедери (.h) додавати не обов'язково,
# але можна для відображення в дереві проектів.
add_executable(Restaurent
        main.cpp
        BaseEntity.cpp
        MenuItem.cpp
        Drink.cpp
        Order.cpp
        RestaurantTable.cpp
)