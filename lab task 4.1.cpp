#include <iostream>
using namespace std;

class Car {
private:
    int speed;   // private data member

public:
    // Function to set speed
    void setSpeed(int s) {
        speed = s;
    }

    // Const function to show speed
    int showSpeed() const {
        return speed;
    }
};

int main() {
    Car c;
    c.setSpeed(80);
    cout << "Speed: " << c.showSpeed() << endl;
    return 0;
}

