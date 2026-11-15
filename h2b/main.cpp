#include <iostream>
#include <vector>
#include "car.h"

using namespace std;

int main() {

    // Luodaan vektori
    vector<Car> carList;

    // Lisätään kolme autoa
    carList.push_back(Car("Toyota", "Corolla", 2020));
    carList.push_back(Car("BMW", "320i", 2018));
    carList.push_back(Car("Audi", "A4", 2022));

    // Tulostetaan toinen auto
    cout << "Second car:" << endl;
    carList[1].printData();

    cout << endl;

    // Tulostetaan kaikki autot
    cout << "All cars:" << endl;

    for (int i = 0; i < carList.size(); i++) {
        carList[i].printData();
        cout << endl;
    }

    return 0;
}
