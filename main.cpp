#include <iostream>
#include <string>
using namespace std;
class Subject {
    string name;
    int total, completed;
public:
    Subject() {
        total = 0;
        completed = 0;
    }
    void getData() {
        cout << "\nEnter subject name: ";
        getline(cin, name);

        cout << "Enter total topics: ";
        cin >> total;

        cout << "Enter completed topics: ";
        cin >> completed;
        cin.ignore();
    }
    Subject& operator+=(int n) {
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
    }
    void compare(Subject s) {
        if (*this > s)
            cout << name << " has better coverage.\n";
        else if (s > *this)
            cout << s.name << " has better coverage.\n";
        else
            cout << "Both subjects have equal coverage.\n";
    }
};
int main() {
    Subject s[10];
    int n, update;
    cout << "Enter number of subjects (2-10): ";
    cin >> n;
    cin.ignore();
    if (n < 2 || n > 10) {
        cout << "Invalid number of subjects!";
        return 0;
    }
    for (int i = 0; i < n; i++) {
        s[i].getData();
        cout << "Enter additional completed topics: ";
        cin >> update;
        cin.ignore();
        s[i] += update;
    }
    cout << "\n===== SUBJECT REPORT =====\n";
    for (int i = 0; i < n; i++) {
        s[i].display();
    }
    cout << "\n===== SUBJECT COMPARISON =====\n";
    s[0].compare(s[1]);
    return 0;
}