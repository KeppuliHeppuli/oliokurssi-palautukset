#include "teacher.h"

teacher::teacher(string n, int id):person(n), departmentId(id) {}

void teacher::sayStatus()
{
    cout<<"Olen Teacher, nimi= "<<this->getName()<<", osastoni id= "<<departmentId<<endl;
}
