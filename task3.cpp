#include <iostream>
using namespace std;

class VotingMachine {
private:
    int votes1;
    int votes2;
    int votes3;

public:
    void startElection() {
        votes1 = 0;
        votes2 = 0;
        votes3 = 0;
        cout << "Election started." << endl;
    }

    void castVote(int candidate) {
        if (candidate == 1) {
            votes1++;
            cout << "Vote cast for candidate 1" << endl;
        } else if (candidate == 2) {
            votes2++;
            cout << "Vote cast for candidate 2" << endl;
        } else if (candidate == 3) {
            votes3++;
            cout << "Vote cast for candidate 3" << endl;
        } else {
            cout << "Invalid vote!" << endl;
        }
    }

    void showResult() {
        cout << "Candidate 1: " << votes1 << " ";
        cout << "Candidate 2: " << votes2 << " ";
        cout << "Candidate 3: " << votes3 << endl;

        if (votes1 > votes2 && votes1 > votes3) {
            cout << "Winner: Candidate 1" << endl;
        } else if (votes2 > votes1 && votes2 > votes3) {
            cout << "Winner: Candidate 2" << endl;
        } else if (votes3 > votes1 && votes3 > votes2) {
            cout << "Winner: Candidate 3" << endl;
        } else {
            cout << "Result: Tie" << endl;
        }
    }
};

int main() {
    VotingMachine v;

    v.startElection();
    v.castVote(2);
    v.castVote(1);
    v.castVote(5);
    v.castVote(2);
    v.castVote(3);
    v.showResult();

    return 0;
}
