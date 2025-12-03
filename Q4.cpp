#include <iostream>
using namespace std;

class Employee {
private:
    int id;
    float salary;

public:
    void setId(int i) {
        id = i;
    }

    void setSalary(float s) {
        if (s < 0) {
            cout << "Salary cannot be negative!" << endl;
        } else {
            salary = s;
        }
    }

    int getId() {
        return id;
    }

    float getSalary() {
        return salary;
    }
};

int main() {
    Employee e;
    e.setId(101);
    e.setSalary(50000);
    cout <<"ID: "<< e.getId() << endl;
    cout <<"Salary: "<<e.getSalary();
}

