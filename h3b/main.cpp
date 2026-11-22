#include <iostream>
#include "animal.h"
#include "dog.h"

using namespace std;

int main() {

    // Animal-olio
    {
        Animal animal;
        animal.callOut();
    }

    cout << endl;

    // Dog-olio
    {
        Dog dog;
        dog.callOut();
    }

    return 0;
}
