cmake_minimum_required(VERSION 4.0)
project(finance_tracker)

set(CMAKE_CXX_STANDARD 17)

add_executable(finance_tracker main.cpp
        transaction.cpp
        transaction.h
        TransactionManager.cpp
        TransactionManager.h)
