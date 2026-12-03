#pragma once
#include "classb.h"

class ClassA1
{
private:
    ClassB objectB;
public:
    ClassA1(ClassB n);
    std::string getBinfo();
    void setBinfo(std::string);
};