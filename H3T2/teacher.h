#ifndef TEACHER_H
#define TEACHER_H

#include "person.h"

class teacher : public person
{
private:
    int departmentId;
public:
    teacher(string, int);
    virtual void sayStatus() override;
};

#endif // TEACHER_H
