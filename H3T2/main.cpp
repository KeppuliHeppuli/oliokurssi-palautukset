#include <iostream>
#include "person.h"
#include "student.h"
#include "teacher.h"
#include<vector>
using namespace std;

int main()
{
    person objperson ("Ville");
    student objstudent("Maija",501);
    teacher objteacher ("Liisa",313);

    //luodaan vektori
    vector<person*> lista;
    //lisätään olioiden osoitteet
    lista.push_back(&objperson);
    lista.push_back(&objstudent);
    lista.push_back(&objteacher);

    for (auto a: lista){
        a->sayStatus();
    }

    //objperson.sayStatus();
    //objstudent.sayStatus();
    //objteacher.sayStatus();
    cout << "Hello World!" << endl;
    return 0;
}
