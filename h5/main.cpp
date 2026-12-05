#include <iostream>
#include"classa1.h"
#include"classa2.h"
#include "classb.h"

using namespace std;

int main()
{

    int a = 5;
    cout <<"a:n arvo on "<<a<<"ja osoite on: "<< &a<<endl;

    int *pointerA=&a;

    cout <<"Pointterin muuttama osoite on: "<< pointerA<<endl;

    cout<<"Pointterin osoittaman muisti paikan arvo on: "<<*pointerA<<endl;
    cout<<"------------------------------"<<endl;
    cout << "Referenssi" << endl;

    int &refA = a;

    cout << "refA osoittaa osoitteeseen: "
         << &refA << endl;

    cout << "refA:n osoittaman muistipaikan arvo on: "
         << refA << endl;

    int b = 6;


    refA = b;

    cout << "refA:n osoite: " << &refA << endl;
    cout << "refA:n arvo: " << refA << endl;
    cout << "a:n arvo: " << a << endl;


    pointerA = &b;

    cout << "b:n osoite: " << &b << endl;
    cout << "Pointterin uusi osoite: " << pointerA << endl;
    cout << "Pointterin osoittama arvo: " << *pointerA << endl;

    cout << endl;

    cout<<"------------------------------"<<endl;
    cout << "Olio argumenttina" << endl;

    ClassB objB;
    objB.setInfo("Olion B asettama info");

    ClassA1 objA1(objB);
    objA1.setBinfo("Olion objA1 asettama info");

    cout << "objB: " << objB.getInfo() << endl;
    cout << "objA1: " << objA1.getBinfo() << endl;

    cout << endl;

    cout<<"------------------------------"<<endl;
    cout << "Referenssi argumenttina" << endl;

    ClassB &refB = objB;

    ClassA2 objA2(refB);
    objA2.setBinfo("Olion Agr asettama info");

    cout << "objB: " << objB.getInfo() << endl;
    cout << "objA2: " << objA2.getBinfo() << endl;

    cout << endl;



    return 0;
}
