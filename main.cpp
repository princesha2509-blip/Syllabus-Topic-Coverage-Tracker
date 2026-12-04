#include <iostream>
#include <string>
using namespace std;
class Subject
{
    string name;
    int total;
    int completed;
public:
    Subject(string n, int t, int c)
    {
        name = n;
        total = t;
        completed = c;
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
        cout << "\nSubject Name       : " << name;
        cout << "\nTotal Topics       : " << total;
        cout << "\nCompleted Topics   : " << completed;
        cout << "\nRemaining Topics   : " << remaining();
        cout << "\nCoverage            : " << percentage() << "%";
        cout << "\n-----------------------------------";
    }
};
int main()
{
    Subject s1("Python", 20, 15);
    Subject s2("Mathematics", 30, 12);
    Subject s3("DSA", 25, 20);
    cout << "\n========================================";
    cout << "\n       SYLLABUS COVERAGE TRACKER";
    cout << "\n========================================";
    cout << "\n\n             COVERAGE REPORT";
    cout << "\n========================================";
    s1.display();
    s2.display();
    s3.display();
    cout << "\n\nProject initialized successfully!";
    cout << "\n========================================\n";
    return 0;
}
