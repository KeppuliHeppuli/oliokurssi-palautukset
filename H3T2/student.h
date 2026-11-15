#ifndef STUDENT_H
#define STUDENT_H

#include "person.h"

class student : public person
{
private:
    int studentId;
public:
    student(string, int);
    virtual void sayStatus() override;
};

#endif // STUDENT_H
