#include "Employee.h"
#include <sstream>

using namespace std;

Employee::Employee() : employeeSalary(0.0) {}

Employee::Employee(string lastName, string firstName, string position, double salary)
    : employeeLastName(lastName), employeeFirstName(firstName), employeePosition(position), employeeSalary(salary) {
}

string Employee::getLastName() const { return employeeLastName; }

void Employee::setLastName(string lastName) { employeeLastName = lastName; }
void Employee::setFirstName(string firstName) { employeeFirstName = firstName; }
void Employee::setPosition(string position) { employeePosition = position; }
void Employee::setSalary(double salary) { employeeSalary = salary; }

void Employee::displayEmployeeInfo() const {
    cout << "Surname: " << employeeLastName
        << " | Name: " << employeeFirstName
        << " | Position: " << employeePosition
        << " | Salary: " << employeeSalary << endl;
}

string Employee::serializeForFile() const {
    return employeeLastName + "," + employeeFirstName + "," + employeePosition + "," + to_string(employeeSalary);
}

Employee Employee::deserializeFromFile(string dataLine) {
    stringstream dataStream(dataLine);
    string lastName, firstName, position, salaryStr;

    getline(dataStream, lastName, ',');
    getline(dataStream, firstName, ',');
    getline(dataStream, position, ',');
    getline(dataStream, salaryStr, ',');

    return Employee(lastName, firstName, position, stod(salaryStr));
}