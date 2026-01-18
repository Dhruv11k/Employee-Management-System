#include <iostream>
#include <vector>
using namespace std;

class Employee {
public:
    int id;
    string name;
    string department;

    Employee(int i, string n, string d) {
        id = i;
        name = n;
        department = d;
    }

    void display() const {
        cout << "ID: " << id
             << " | Name: " << name
             << " | Department: " << department << endl;
    }
};

class EmploymentManagementSystem {
private:
    vector<Employee> employees;

public:
    void addEmployee() {
        int id;
        string name, dept;

        cout << "Enter ID: ";
        cin >> id;
        cin.ignore();
        cout << "Enter Name: ";
        getline(cin, name);
        cout << "Enter Department: ";
        getline(cin, dept);

        employees.push_back(Employee(id, name, dept));
        cout << "Employee added successfully.\n";
    }

    void displayEmployees() const {
        if (employees.empty()) {
            cout << "No employee records found.\n";
            return;
        }

        for (const auto& emp : employees)
            emp.display();
    }
};

int main() {
    EmploymentManagementSystem ems;
    int choice;

    do {
        cout << "\n1. Add Employee\n2. View Employees\n3. Exit\nChoose: ";
        cin >> choice;

        switch (choice) {
            case 1:
                ems.addEmployee();
                break;
            case 2:
                ems.displayEmployees();
                break;
            case 3:
                cout << "Exiting system.\n";
                break;
            default:
                cout << "Invalid choice.\n";
        }
    } while (choice != 3);

    return 0;
}
