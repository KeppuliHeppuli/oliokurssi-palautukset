#include "person.h"

string person::getName() const
{
    return name;
}

void person::sayStatus()
{
    cout<<"Olen person nimeni = "<<name<<endl;
}

person::person(string n):name(n) {
}
