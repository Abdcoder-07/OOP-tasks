#include <iostream>
using namespace std;

class Employee {
protected:
    float salary;

public:
    void setSalary(float s) {
        salary = s;
    }

    void displaySalary() {
        cout <<"Salary: "<<salary << endl;
    }
};

class Manager : public Employee {
public:
    void bonus() {
        cout << "Bonus is 5000." << endl;
    }
};

int main() {
    Manager m;
    m.setSalary(60000);
    m.displaySalary();
    m.bonus();
}

