#include <iostream>
#include <string>
using namespace std;
class Subject
{
    string name;
    int total;
    int completed;
public:
    Subject()
    {
        total = 0;
        completed = 0;
    }
    void getData()
    {
        cout << "\nEnter Subject Name: ";
        getline(cin, name);
        cout << "Enter Total Topics: ";
        cin >> total;
        cout << "Enter Completed Topics: ";
        cin >> completed;
        cin.ignore();
    }
    Subject& operator+=(int n)
    {
        completed += n;
        return *this;
    }
    bool operator>(Subject s)
    {
        return (completed * 100.0 / total) >
               (s.completed * 100.0 / s.total);
    }
    int remaining()
    {
        return total - completed;
    }
    float percentage()
    {
        return (completed * 100.0) / total;
    }
    void display()
    {
        cout << "\nSubject: " << name;
        cout << "\nTotal Topics: " << total;
        cout << "\nCompleted Topics: " << completed;
        cout << "\nRemaining Topics: " << remaining();
        cout << "\nCoverage: " << percentage() << "%";
        cout << "\n-----------------------------";
    }
    void compare(Subject s)
    {
        if (*this > s)
            cout << name << " has better coverage than "
                 << s.name << endl;
        else if (s > *this)
            cout << s.name << " has better coverage than "
                 << name << endl;
        else
            cout << "Both subjects have equal coverage.\n";
    }
};
int main()
{
    int n, update;
    cout << "================================\n";
    cout << "   SYLLABUS COVERAGE TRACKER\n";
    cout << "================================\n";
    cout << "\nEnter number of subjects (2 to 10): ";
    cin >> n;
    cin.ignore();
    if (n < 2 || n > 10)
    {
        cout << "Invalid number of subjects!\n";
        return 0;
    }
    Subject s[10];
    for (int i = 0; i < n; i++)
    {
        cout << "\nEnter Details of Subject " << i + 1;
        s[i].getData();
    }
    cout << "\n--- UPDATE SYLLABUS ---\n";
    for (int i = 0; i < n; i++)
    {
        cout << "Additional topics completed in "
             << i + 1 << " subject: ";
        cin >> update;
        s[i] += update;
    }
    cout << "\n================================";
    cout << "\n       COVERAGE REPORT";
    cout << "\n================================";
    for (int i = 0; i < n; i++)
    {
        s[i].display();
    }
    cout << "\n--- SUBJECT COMPARISON ---\n";
    s[0].compare(s[1]);
    cout << "\nReport generated successfully!\n";
    return 0;
}