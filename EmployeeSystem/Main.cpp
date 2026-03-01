#include <iostream>
#include <vector>
#include <fstream>
#include <cstdlib>
#include "Employee.h"

using namespace std;

void saveEmployeesToFile(const vector<Employee>& employeeList, string fileName) {
    ofstream fileOutput(fileName);
    for (const auto& person : employeeList) {
        fileOutput << person.serializeForFile() << endl;
    }
}

void searchByLastName(const vector<Employee>& employeeList) {
    system("cls");
    string searchTarget;
    cout << "Enter surname to search: ";
    cin >> searchTarget;
    bool matchFound = false;
    for (const auto& person : employeeList) {
        if (person.getLastName() == searchTarget) {
            person.displayEmployeeInfo();
            matchFound = true;
        }
    }
    if (!matchFound) cout << "No employee found with this surname." << endl;
    system("pause");
}

int main() {
    vector<Employee> allEmployees;
    string databaseFileName = "employees_db.txt";
    int userChoice = -1;

    while (userChoice != 0) {
        system("cls");
        cout << "\n1. Add Employee\n2. Show All\n3. Search by Surname\n4. Save to File\n0. Exit\nSelection: ";
        cin >> userChoice;

        if (userChoice == 1) {
            system("cls");
            string last, first, pos;
            double sal;
            cout << "Surname: "; cin >> last;
            cout << "Name: "; cin >> first;
            cout << "Position: "; cin >> pos;
            cout << "Salary: "; cin >> sal;
            allEmployees.push_back(Employee(last, first, pos, sal));
        }
        else if (userChoice == 2) {
            system("cls");
            for (const auto& person : allEmployees) person.displayEmployeeInfo();
            system("pause");
        }
        else if (userChoice == 3) {
            searchByLastName(allEmployees);
        }
        else if (userChoice == 4) {
            saveEmployeesToFile(allEmployees, databaseFileName);
            cout << "Data successfully saved." << endl;
            system("pause");
        }
    }

    saveEmployeesToFile(allEmployees, databaseFileName);
    return 0;
}