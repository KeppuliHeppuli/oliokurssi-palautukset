#include "italianchef.h"
#include <iostream>
using namespace std;

ItalianChef::ItalianChef(string chefName) : Chef(chefName) {
    cout << "ItalianChef " << name << " constructor" << endl;
}

ItalianChef::~ItalianChef() {
    cout << "ItalianChef " << name << " destructor" << endl;
}

string ItalianChef::getName() {
    cout << "Name of the italian chef is ";
    return name;
}

void ItalianChef::makePasta() {
    cout << "ItalianChef " << name << " makes pasta" << endl;
}
