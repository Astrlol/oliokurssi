#pragma once
#include "classb.h"

class ClassA2
{
private:
    ClassB &refB;
public:
    ClassA2(ClassB &n);
    std::string getBinfo();
    void setBinfo(std::string);
};