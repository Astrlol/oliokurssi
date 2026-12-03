#include "classa2.h"


ClassA2::ClassA2(ClassB &n) : refB(n) {}

std::string ClassA2::getBinfo(){
    return refB.getInfo();
}

void ClassA2::setBinfo(std::string setInfo){
    refB.setInfo(setInfo);
}