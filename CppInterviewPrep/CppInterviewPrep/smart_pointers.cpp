#include "smart_pointers.h"
#include "Employee.h"
#include <iostream>
#include <memory>
#include <utility>

namespace {
    void testUniquePtr() {
        std::cout << "\n--- UNIQUE PTR ---\n";
        auto employee = std::make_unique<Employee>("Alex", 30, 43000);
        Employee* borrowed = employee.get();
        borrowed->setAge(31);
        auto newOwner = std::move(employee);
        std::cout << "Original empty: " << std::boolalpha
            << !employee << '\n';
        newOwner->print();
        newOwner.reset();
        // borrowed now dangles; never dereference it here.
    }

    void testSharedPtr() {
        std::cout << "\n--- SHARED PTR ---\n";
        auto first = std::make_shared<Employee>("John", 45, 70000);
        std::cout << "Owners: " << first.use_count() << '\n';
        {
            auto second = first;
            std::cout << "Owners: " << first.use_count() << '\n';
            second->setAge(46);
        }
        std::cout << "Owners: " << first.use_count() << '\n';
        first->print();
    }

    void testWeakPtr() {
        std::cout << "\n--- WEAK PTR ---\n";
        auto owner = std::make_shared<Employee>("Alex", 30, 43000);
        std::weak_ptr<Employee> observer = owner;
        std::cout << "Owners: " << owner.use_count() << '\n';
        if (auto current = observer.lock()) {
            current->print();
        }
        owner.reset();
        if (auto current = observer.lock()) {
            current->print();
        }
        else {
            std::cout << "Employee expired\n";
        }
    }

    class Parent;
    class Child {
    public:
        std::weak_ptr<Parent> parent;
        ~Child() { std::cout << "Child destroyed\n"; }
    };
    class Parent {
    public:
        std::shared_ptr<Child> child;
        ~Parent() { std::cout << "Parent destroyed\n"; }
    };

    void testCircularOwnership() {
        std::cout << "\n--- CIRCULAR OWNERSHIP ---\n";
        auto parent = std::make_shared<Parent>();
        auto child = std::make_shared<Child>();
        parent->child = child;
        child->parent = parent;
        std::cout << "Parent owners: " << parent.use_count() << '\n';
        std::cout << "Child owners: " << child.use_count() << '\n';
    }
}

void smart_pointers() {
    testUniquePtr();
    testSharedPtr();
    testWeakPtr();
    testCircularOwnership();
}