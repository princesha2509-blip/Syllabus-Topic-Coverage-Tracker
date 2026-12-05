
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
};

int main()
{
    int n, update;

    cout << "================================\n";
    cout << "   SYLLABUS COVERAGE TRACKER\n";
    cout << "================================\n";

    cout << "\nEnter number of subjects: ";
    cin >> n;
    cin.ignore();

    Subject s[10];

    for (int i = 0; i < n; i++)
    {
        cout << "\nEnter Details of Subject " << i + 1;
        s[i].getData();
    }

    cout << "\n\n--- UPDATE SYLLABUS ---\n";

    for (int i = 0; i < n; i++)
    {
        cout << "\nAdditional topics completed in "
             << i + 1 << " subject: ";
        cin >> update;

        s[i] += update;
    }

    cout << "\n\n================================";
    cout << "\n       COVERAGE REPORT";
    cout << "\n================================";

    for (int i = 0; i < n; i++)
    {
        s[i].display();
    }
    
    cout << "\n\nReport generated successfully!\n";
    return 0;
}
