#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream file("students.txt");  // Create/open file
    
    if (!file) {
        cout << "Error creating file!";
        return 1;
    }

    cout << "Enter 5 student records (name, age, marks):\n";
    
    for (int i = 0; i < 5; i++) {
        string name;
        int age;
        float marks;
        
        cout << "\nStudent " << i+1 << ":\n";
        cout << "Name: ";
        cin >> name;
        cout << "Age: ";
        cin >> age;
        cout << "Marks: ";
        cin >> marks;
        
        file << name << " " << age << " " << marks << endl;  // Write to file
    }
    
    file.close();
    cout << "\nRecords saved successfully to students.txt";
    return 0;
}