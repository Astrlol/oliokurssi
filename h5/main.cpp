#include <iostream>
#include "classb.h"
#include "classa1.h"
#include "classa2.h"

using namespace std;

int main()
{
    // Osa 1: Osoitin
    int a = 5;
    int* pointerA = &a;

    cout<<"a:n arvo on: "<<a<<" ja osoite on: "<<&a<<endl;
    cout<<"Pointterin osoittama osoite on: "<<pointerA<<endl;
    cout<<"Pointterin osoittaman muistipaikan arvo on: "<<*pointerA<<endl<<endl;

    // Osa 2: Referenssi
    int& refA = a;

    cout<<"refA osoittaa osoitteeseen: "<<&refA<<endl;
    cout<<"refA:n osoittaman muistipaikan arvo on: "<<refA<<endl<<endl;

    int b = 6;


    pointerA = &b;
    cout<<"pointerA osoittaa nyt: "<<pointerA<<" arvo: "<<*pointerA<<endl;


    refA = b;
    cout<<"refA osoite: "<<&refA<<" arvo: "<<refA<<endl;
    cout<<"a:n arvo nyt: "<<a<<endl<<endl;

    // Osa 3:
    ClassB objB;
    objB.setInfo("Olion B asettama info");

    ClassA1 objA1(objB);
    objA1.setBinfo("Olion objA1 asettama info");

    cout<<"objB: "<<objB.getInfo()<<endl;
    cout<<"objA1: "<<objA1.getBinfo()<<endl<<endl;

    // Osa 4:
    ClassB &refB = objB;
    ClassA2 objA2(refB);
    objA2.setBinfo("Olion Agr asettama info");
    cout<<"objB: "<<objB.getInfo()<<endl;
    cout<<"objA2 "<<objA2.getBinfo()<<endl;
    cout<<endl;

    return 0;
}