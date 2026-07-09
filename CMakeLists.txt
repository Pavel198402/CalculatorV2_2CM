cmake_minimum_required(VERSION 3.20)

project(CalculatorV2_2CM)

set(CMAKE_CXX_STANDARD 17)

include_directories(include)

add_executable(CalculatorV2_2CM
    src/CalculatorFun.cpp
	src/CalculatorV2.cpp

)