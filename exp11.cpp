#include <iostream>
#include <string>
using namespace std;

class Employee
{
protected:
    int no;
    string name;

public:
    // Pure virtual functions (NO BODY allowed!)
    virtual void salary() = 0;
    virtual void display() = 0;

    // Common info function for all employees
    void getBasicInfo()
    {
        cout << "Enter employee number: ";
        cin >> no;

        cin.ignore(); // clears leftover newline

        cout << "Enter employee name: ";
        getline(cin, name);
    }

    void displayBasicInfo()
    {
        cout << "Employee Number: " << no << endl;
        cout << "Employee Name: " << name << endl;
    }
};

class SalariedEmployee : public Employee
{
private:
    double monthlySalary;

public:
    void salary() override
    {
        getBasicInfo();
        cout << "Enter employee monthly salary: ";
        cin >> monthlySalary;
    }

    void display() override
    {
        cout << "\nSalaried Employee:" << endl;
        displayBasicInfo();
        cout << "Salary: " << monthlySalary << endl;
    }
};

class HourlyEmployee : public Employee
{
private:
    double hours;
    double rate;

public:
    void salary() override
    {
        getBasicInfo();
        cout << "Enter hours: ";
        cin >> hours;
        cout << "Enter hourly rate: ";
        cin >> rate;
    }

    void display() override
    {
        cout << "\nHourly Employee:" << endl;
        displayBasicInfo();
        cout << "Hours: " << hours << endl;
        cout << "Hourly rate: " << rate << endl;
        cout << "Salary: " << (rate * hours) << endl;
    }
};

class CommissionedEmployee : public Employee
{
private:
    double salarydouble;
    int overtime;

public:
    void salary() override
    {
        getBasicInfo();
        cout << "Enter salary: ";
        cin >> salarydouble;
        cout << "Enter overtime: ";
        cin >> overtime;
    }

    void display() override
    {
        cout << "\nCommissioned Employee:" << endl;
        displayBasicInfo();
        cout << "Salary: " << salarydouble << endl;
        cout << "Overtime: " << overtime << endl;
        cout << "Total Salary: " << (salarydouble + (overtime * 15)) << endl;
    }
};

int main()
{
    Employee* employees[3];

    SalariedEmployee sal;
    HourlyEmployee hour;
    CommissionedEmployee comm;

    employees[0] = &sal;
    employees[1] = &hour;
    employees[2] = &comm;

    cout << "\n=== ENTER EMPLOYEE DETAILS ===\n";
    for (int i = 0; i < 3; i++)
    {
        employees[i]->salary();
        cout << endl;
    }

    cout << "\n=== EMPLOYEE DETAILS ===\n";
    for (int i = 0; i < 3; i++)
    {
        employees[i]->display();
        cout << endl;
    }

    system("pause");
    return 0;
}
