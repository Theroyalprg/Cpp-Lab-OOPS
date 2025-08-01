#include <iostream>
#include <string>
using namespace std;

// Base class
class Student {
protected:
    string name;
    int rollNo;
public:
    Student(string n, int r) : name(n), rollNo(r) {}
    void display() {
        cout << "Name: " << name << "\nRoll No: " << rollNo << endl;
    }
};

// Single inheritance - Academic info
class Academic : public Student {
    float gpa;
public:
    Academic(string n, int r, float g) : Student(n, r), gpa(g) {}
    void show() {
        display();
        cout << "GPA: " << gpa << endl;
    }
};

// Another base class for multiple inheritance
class Sports {
protected:
    string sport;
public:
    Sports(string s) : sport(s) {}
};

// Multiple inheritance - SportsStudent
class SportsStudent : public Student, public Sports {
public:
    SportsStudent(string n, int r, string s) : Student(n, r), Sports(s) {}
    void show() {
        display();
        cout << "Sport: " << sport << endl;
    }
};

int main() {
    // Single inheritance demo
    Academic a("Prg", 101, 3.8);
    cout << "Academic Student:\n";
    a.show();

    // Multiple inheritance demo
    SportsStudent s("Grp", 102, "Basketball");
    cout << "\nSports Student:\n";
    s.show();

    return 0;
}