#include <iostream>
using namespace std;

class Car {
private:
    int speed;
    float fuel;

public:
    void setSpeed(int s) {
        speed = s;
    }

    void setFuel(float f) {
        if (f < 0) {
            cout << "Fuel cannot be negative!" << endl;
        } else {
            fuel = f;
        }
    }

    int getSpeed() {
        return speed;
    }

    float getFuel() {
        return fuel;
    }
};

int main() {
    Car c;
    c.setSpeed(120);
    c.setFuel(50);
    cout << "Speed: "<<c.getSpeed() << " km/h"<< endl;
    cout << "Fuel: "<<c.getFuel()<<" liters";
}

