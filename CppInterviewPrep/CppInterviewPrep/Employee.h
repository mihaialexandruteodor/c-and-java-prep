#pragma once

#include <string>

class Employee
{
private:
    std::string name;
    int age;
    double salary;

public:
    // Constructors
    Employee();
    Employee(const std::string& name, int age, double salary);

    // Destructor
    ~Employee();

    // Getters
    const std::string& getName() const;
    int getAge() const;
    double getSalary() const;

    // Setters
    void setName(const std::string& name);
    void setAge(int age);
    void setSalary(double salary);

    // Methods
    void giveRaise(double percentage);
    void print() const;
};

