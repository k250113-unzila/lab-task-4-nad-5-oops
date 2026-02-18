#include <iostream>
using namespace std;

class Department {
public:
    string name;
    string code;

    Department() {}  // Default constructor

    Department(string n, string c) {
        name = n;
        code = c;
    }
};

class Student {
public:
    string name;
    int age;
    Department dept;   // Department object inside Student

    Student() {}  // Default constructor

    Student(string n, int a, string dName, string dCode)
        : dept(dName, dCode) {
        name = n;
        age = a;
    }

    void showDetails() {
        cout << "Student Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Department: " << dept.name << endl;
        cout << "Department Code: " << dept.code << endl;
        cout << "--------------------------" << endl;
    }
};

int main() {
    Student students[3] = {
        Student("Ali", 20, "Computer Science", "CS101"),
        Student("Sara", 21, "Business Administration", "BA201"),
        Student("Ahmed", 19, "Electrical Engineering", "EE301")
    };

    for(int i = 0; i < 3; i++) {
        students[i].showDetails();
    }

    return 0;
}

