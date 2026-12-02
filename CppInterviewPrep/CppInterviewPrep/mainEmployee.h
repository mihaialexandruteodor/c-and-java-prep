#pragma once

#include <iostream>
#include "Employee.h"


int mainEmployee()
{
    // 1. Object creation
    Employee employee("Alex", 30, 43000);

    employee.print();

    // 2. Calling a method
    employee.giveRaise(10);

    std::cout << "\nAfter raise:\n";
    employee.print();

    // 3. Reference
    Employee& reference = employee;

    reference.setAge(31);

    // 4. Pointer
    Employee* pointer = &employee;

    pointer->setName("Alexander");

    // 5. Dereferencing a pointer
    (*pointer).setSalary(55000);

    std::cout << "\nAfter modifications:\n";
    employee.print();

    // 6. Dynamically allocated object
    Employee* dynamicEmployee =
        new Employee("John", 28, 45000);

    dynamicEmployee->print();

    // Release dynamically allocated memory
    delete dynamicEmployee;
    dynamicEmployee = nullptr;

    // 7. Copying an object
    Employee copy = employee;

    copy.setName("Copy");

    std::cout << "\nOriginal:\n";
    employee.print();

    std::cout << "\nCopy:\n";
    copy.print();

    int x = 7;
    int* p = &x;
    int& r = x;
    int r2 = x;
    //int* p2 = x;

    std::cout << "\nTEST:\n";

    std::cout << p << "\n";
    std::cout << *p << "\n";
    std::cout << r << "\n";
    std::cout << r2 << "\n";

    std::cout << "\nTEST 2:\n";

    x = 20;

    std::cout << x << "\n";
    std::cout << *p << "\n";
    std::cout << r << "\n";
    std::cout << r2 << "\n";


    std::cout << "\n\n";


    return 0;
}
