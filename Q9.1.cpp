#include <bits/stdc++.h>
using namespace std;    
class Student {
   
    string name;
    int marks;
    int rollno;
     public:
     void read() {
        cout << "Enter Roll Number: ";
        cin >> rollno;

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Marks: ";
        cin >> marks;
    }
    void display() {
        cout << "Name: " << name << endl;
        cout << "Marks: " << marks << endl;
        cout << "Roll No: " << rollno << endl;
    }
    float getMarks() {
        return marks;}
};

int main(){
    cout << "Enter the number of students: ";
    int n;
    cin >> n;
   Student* students = new Student[n];

     cout << "\nEnter Student Details:\n";

    for(int i = 0; i < n; i++) {
        cout << "\nStudent " << i + 1 << ":\n";
        students[i].read();
    }
    cout << "\n--- Student Records ---\n";
    for(int i = 0; i < n; i++) {
        cout << "\nStudent " << i + 1 << " Details:\n";
        students[i].display();
    }
     Student* highest = &students[0];

    for (int i = 1; i < n; i++) {
        if (students[i].getMarks() > highest->getMarks()) {
            highest = &students[i];
        }
    }

    // Display student with highest marks
    cout << "\n--- Student with Highest Marks ---\n";
    highest->display();

    delete[] students;
}