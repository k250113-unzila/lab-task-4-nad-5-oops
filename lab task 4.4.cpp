#include <iostream>
using namespace std;

class Engine {
public:
    int horsepower;

    Engine(int hp) {
        horsepower = hp;
    }
};

class Car {
public:
    string model;
    Engine engine;   // Engine object inside Car (composition)

    // Constructor for Car
    Car(string m, int hp) : engine(hp) {
        model = m;
    }

    void showDetails() {
        cout << "Car Model: " << model << endl;
        cout << "Engine Horsepower: " << engine.horsepower << " HP" << endl;
    }
};

int main() {
    Car c1("Toyota Corolla", 150);
    c1.showDetails();

    return 0;
}

