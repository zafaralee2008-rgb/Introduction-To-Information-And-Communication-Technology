#include <iostream>
#include <string>
using namespace std;

class TrafficLight {
private:
    string color;

public:
    void start() {
        color = "Red";
        cout << "Light: " << color << endl;
    }

    void next() {
        if (color == "Red") {
            color = "Green";
        } else if (color == "Green") {
            color = "Yellow";
        } else {
            color = "Red";
        }
        cout << "Light: " << color << endl;
    }

    void canCross() {
        if (color == "Green") {
            cout << "Cars can go." << endl;
        } else {
            cout << "Cars must stop." << endl;
        }
    }
};

int main() {
    TrafficLight t;

    t.start();
    t.canCross();

    t.next();
    t.canCross();

    t.next();
    t.next();
    t.canCross();

    return 0;
}
