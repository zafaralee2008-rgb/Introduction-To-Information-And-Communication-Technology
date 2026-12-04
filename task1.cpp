#include <iostream>
#include <iomanip>
using namespace std;

class Date {
private:
    int day;
    int month;
    int year;

public:
    Date() {
        day = 1;
        month = 1;
        year = 2000;
    }

    void setDay(int d) {
        if (d >= 1 && d <= 31) {
            day = d;
        } else {
            cout << "Invalid day!" << endl;
        }
    }

    void setMonth(int m) {
        if (m >= 1 && m <= 12) {
            month = m;
        } else {
            cout << "Invalid month!" << endl;
        }
    }

    void setYear(int y) {
        if (y >= 2000) {
            year = y;
        } else {
            cout << "Invalid year!" << endl;
        }
    }

    int getDay() {
        return day;
    }

    int getMonth() {
        return month;
    }

    int getYear() {
        return year;
    }

    void display() {
        cout << setfill('0') << setw(2) << day << "/";
        cout << setfill('0') << setw(2) << month << "/";
        cout << year << endl;
    }
};

int main() {
    Date d;

    d.setDay(5);
    d.setMonth(3);
    d.setYear(2026);
    d.display();

    d.setMonth(13);
    d.setDay(25);
    d.setYear(1995);
    d.display();

    cout << "Month: " << d.getMonth() << endl;

    return 0;
}
