#include "Employee.h"
#include <iostream>

// Default constructor
Employee::Employee()
    : name("Unknown"), age(0), salary(0.0)
{
    std::cout << "Default constructor called\n";
}

// Parameterized constructor
Employee::Employee(
    const std::string& name,
    int age,
    double salary
)
    : name(name), age(age), salary(salary)
{
    std::cout << "Constructor called for "
        << name << '\n';
}

// Destructor
Employee::~Employee()
{
    std::cout << "Destructor called for "
        << name << '\n';
}

// Getters
const std::string& Employee::getName() const
{
    return name;
}

int Employee::getAge() const
{
    return age;
}

double Employee::getSalary() const
{
    return salary;
}

// Setters
void Employee::setName(const std::string& name)
{
    this->name = name;
}

void Employee::setAge(int age)
{
    this->age = age;
}

void Employee::setSalary(double salary)
{
    this->salary = salary;
}

// Methods
void Employee::giveRaise(double percentage)
{
    salary += salary * percentage / 100.0;
}

void Employee::print() const
{
    std::cout << "Name: " << name << '\n';
    std::cout << "Age: " << age << '\n';
    std::cout << "Salary: " << salary << '\n';
}
