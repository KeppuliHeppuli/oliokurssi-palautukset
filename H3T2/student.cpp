#include "student.h"

student::student(string n, int id):person(n),studentId(id) {}

void student::sayStatus()
{
    cout<<"Olen student nimi= "<<this->getName()<<" ,student id= "<<studentId<<endl;
}
