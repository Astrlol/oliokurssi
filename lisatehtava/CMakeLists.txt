cmake_minimum_required(VERSION 3.16)

project(extra LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(extra main.cpp
    destination.h destination.cpp
    emissioncalculator.h emissioncalculator.cpp)

include(GNUInstallDirs)
install(TARGETS extra
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)