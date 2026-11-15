#include <iostream>
#include <memory>
#include"car.h"
#include "rectangle.h"
#include "student.h"

using namespace std;

int main() {

    // CAR - pinomuisti
    Car car;
    car.setBrand("Toyota");
    car.setModel("Corolla");
    car.setYearModel(2020);

    car.printData();

    cout << endl;

    // RECTANGLE - kekomuisti
    Rectangle* rectangle = new Rectangle();

    rectangle->setWidth(5);
    rectangle->setHeight(10);

    cout << "Area: " << rectangle->getArea() << endl;
    cout << "Circumference: " << rectangle->getCircum() << endl;

    delete rectangle;

    cout << endl;

    // STUDENT - smart pointer
    unique_ptr<Student> student = make_unique<Student>();

    student->setName("Matti");
    student->setStudentNumber(12345);
    student->setAverage(4.5);

    cout << "Name: " << student->getName() << endl;
    cout << "Student number: " << student->getStudentNumber() << endl;
    cout << "Average: " << student->getAverage() << endl;

    return 0;
}
