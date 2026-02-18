#include <iostream>
using namespace std;

class Project {
public:
    string projectTitle;
    int duration;   // in months

    Project(string title = "", int dur = 0) {
        projectTitle = title;
        duration = dur;
    }

    void showProject() const {
        cout << "Project: " << projectTitle << endl;
        cout << "Duration: " << duration << " months" << endl;
    }
};

class Employee {
private:
    string empName;
    double salary;
    Project* project;          // Aggregation (pointer to Project)

public:
    static float taxRate;      // Shared tax rate

    // Constructor
    Employee(string name = "", double sal = 0, Project* proj = nullptr) {
        empName = name;
        salary = sal;
        project = proj;
    }

    // Const function to calculate net salary
    double calculateNetSalary() const {
        return salary - (salary * taxRate / 100);
    }

    // Static function to change tax rate
    static void changeTaxRate(float newRate) {
        taxRate = newRate;
    }

    void showDetails() const {
        cout << "Employee: " << empName << endl;
        cout << "Salary: " << salary << endl;
        cout << "Tax Rate: " << taxRate << "%" << endl;
        cout << "Net Salary: " << calculateNetSalary() << endl;

        if(project != nullptr) {
            project->showProject();
        }
        cout << "--------------------------\n";
    }
};

// Initialize static member
float Employee::taxRate = 10.0;

int main() {

    // Projects exist independently (Aggregation)
    Project p1("AI System", 12);
    Project p2("Mobile App", 6);

    // Array of Employees
    Employee employees[3] = {
        Employee("Ali", 5000, &p1),
        Employee("Sara", 6000, &p2),
        Employee("Ahmed", 5500, &p1)
    };

    cout << "Initial Details:\n";
    for(int i = 0; i < 3; i++) {
        employees[i].showDetails();
    }

    // Change tax rate
    cout << "\nChanging Tax Rate to 15%...\n";
    Employee::changeTaxRate(15.0);

    for(int i = 0; i < 3; i++) {
        employees[i].showDetails();
    }

    return 0;
}

