#ifndef PERSON_H
#define PERSON_H
#include<iostream>
using namespace std;

class person
{
private:
    string name;
public:
    person(string);
    string getName() const;
    virtual void sayStatus();
};

#endif // PERSON_H
