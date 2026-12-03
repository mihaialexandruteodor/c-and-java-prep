#pragma once
#include "Employee.h"
#include <iostream>


inline void pointers_references() {
	Employee employee("Alex", 30, 43000);
	Employee manager("John", 45, 70000);
	Employee& ref = employee;
	Employee* ptr = nullptr;
	ptr = &employee;
	ptr->setAge(31);
	ref.setAge(32);
	employee.print();
	ptr = &manager;
	ptr->setAge(46);
	manager.print();
	ref = manager;
	employee.print();
	ptr = nullptr;
	if (ptr == nullptr) {
		std::cout << "No employee selected\n";
	}
}