#include <iostream>
#include <string>
#include <stdexcept>
using namespace std;
class Subject {
    string name;
    int total, completed, planned;
public:
    Subject() {
        total = 0;
        completed = 0;
        planned = 0;
    }
    void getData() {
    cout << "\nEnter subject name: ";
    getline(cin, name);
    cout << "Enter total topics: ";
    cin >> total;
    if (cin.fail() || total <= 0) {
        throw invalid_argument("Total topics must be greater than 0!");
    }
    cout << "Enter completed topics: ";
    cin >> completed;
    if (cin.fail() || completed < 0 || completed > total) {
        throw invalid_argument("Invalid completed topics!");
    }
    cout << "Enter planned topics: ";
    cin >> planned;

    if (cin.fail() || planned < 0 || planned > total) {
        throw invalid_argument("Invalid planned topics!");
    }
    cin.ignore();
    }
   Subject& operator+=(int n) {
    if (n < 0 || completed + n > total) {
        throw invalid_argument("Invalid additional topics!");
    }
    completed += n;
    return *this;
    }
    bool operator>(Subject s) {
        return (completed * 100.0 / total) >
               (s.completed * 100.0 / s.total);
    }
    int operator-() {
        return total - completed;
    }
    void display() {
        cout << "\nSubject: " << name;
        cout << "\nTotal Topics: " << total;
        cout << "\nCompleted Topics: " << completed;
        cout << "\nRemaining Topics: " << -(*this);
        cout << "\nCoverage: "
             << completed * 100.0 / total << "%\n";
        cout<<"\n";
        checkProgress();
        cout<<"\n";
    }
    void compare(Subject s) {
        if (*this > s)
            cout << name << " has better coverage.\n";
        else if (s > *this)
            cout << s.name << " has better coverage.\n";
        else
            cout << "Both subjects have equal coverage.\n";
    }
    void checkProgress() {
    if (completed < planned) {
        cout << "Status: Behind Schedule!";
    }
    else {
        cout << "Status: On Track!";
    }
    }
};
int main() {
    try {
        Subject s[10];
        int n, update;
        cout << "Enter number of subjects (2-10): ";
        cin >> n;
        if (cin.fail() || n < 2 || n > 10) {
            throw invalid_argument("Invalid number of subjects!");
        }
        cin.ignore();
        for (int i = 0; i < n; i++) {
            s[i].getData();
            cout << "Enter additional completed topics: ";
            cin >> update;
            if (cin.fail()) {
                throw invalid_argument("Please enter a valid number!");
            }
            cin.ignore();
            s[i] += update;
        }
        cout << "\n===== SUBJECT REPORT =====\n";
        for (int i = 0; i < n; i++) {
            s[i].display();
        }
        cout << "\n===== SUBJECT COMPARISON =====\n";
        s[0].compare(s[1]);
    }
    catch (exception& e) {
        cout << "\nError: " << e.what() << endl;
    }
    return 0;
}