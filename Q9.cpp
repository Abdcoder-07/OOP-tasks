#include <iostream>
using namespace std;

class Shape {
public:
    virtual void area() {
        cout << "Area of shape" << endl;
    }
};

class Rectangle : public Shape {
private:
    float length, width;

public:
    void setDimensions(float l, float w) {
        length = l;
        width = w;
    }

    void area() override {
        cout <<"Area="<<length * width << endl;
    }
};

int main() {
    Rectangle r;
    r.setDimensions(10, 5);
    r.area();
}

