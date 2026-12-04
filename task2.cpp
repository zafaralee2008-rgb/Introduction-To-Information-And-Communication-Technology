#include <iostream>
#include <string>
using namespace std;

class ExamResult {
private:
    string subject;
    int marks;

public:
    ExamResult() {
        subject = "";
        marks = 0;
    }

    void setSubject(string s) {
        subject = s;
    }

    void setMarks(int m) {
        if (m >= 0 && m <= 100) {
            marks = m;
        } else {
            cout << "Marks must be from 0 to 100!" << endl;
        }
    }

    string getSubject() {
        return subject;
    }

    int getMarks() {
        return marks;
    }

    char getGrade() {
        if (marks >= 85) {
            return 'A';
        } else if (marks >= 70) {
            return 'B';
        } else if (marks >= 50) {
            return 'C';
        } else {
            return 'F';
        }
    }

    void display() {
        cout << subject << ": " << marks << " marks, Grade " << getGrade() << endl;
    }
};

int main() {
    ExamResult r;

    r.setSubject("Programming");
    r.setMarks(78);
    r.display();

    r.setMarks(105);

    r.setMarks(91);
    r.display();

    r.setMarks(42);
    r.display();

    return 0;
}
