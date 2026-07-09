cmake_minimum_required(VERSION 3.15)
project(OrderBookEngine VERSION 1.0 LANGUAGES CXX)

# Enforce modern C++20 standards
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Define the executable and its source files
add_executable(order_book_engine main.cpp Order.hpp)
