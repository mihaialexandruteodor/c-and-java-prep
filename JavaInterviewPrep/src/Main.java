public class Main {

    public static void main(String[] args) {

        //day1();

        MemoryManagement.run();
    }



    public static void day1() {
        // 1. Object creation
        Employee employee = new Employee("Alex", 30, 43000);

        employee.print();

        // 2. Calling a method
        employee.giveRaise(10);

        System.out.println("\nAfter raise:");
        employee.print();

        // 3. Reference assignment
        Employee reference = employee;

        reference.setAge(31);
        reference.setName("Alexander");
        reference.setSalary(55000);

        System.out.println("\nAfter modifications:");
        employee.print();

        // 4. Creating another object
        Employee anotherEmployee =
                new Employee("John", 28, 45000);

        anotherEmployee.print();

        // 5. Copying an object
        Employee copy = new Employee(employee);

        copy.setName("Copy");

        System.out.println("\nOriginal:");
        employee.print();

        System.out.println("\nCopy:");
        copy.print();

        // 6. Reference identity
        System.out.println("\nReference comparison:");

        System.out.println(employee == reference); // true
        System.out.println(employee == copy);      // false

        // 7. Passing objects to methods
        modifyEmployee(employee);

        System.out.println("\nAfter method call:");
        employee.print();

        // 8. Reassigning a method parameter
        reassignEmployee(employee);

        System.out.println("\nAfter reassignment attempt:");
        employee.print();

        // 9. toString()
        System.out.println(employee);
    }

    public static void modifyEmployee(Employee employee) {
        employee.setSalary(100000);
    }

    public static void reassignEmployee(Employee employee) {
        employee = new Employee("Temporary", 25, 30000);
    }
}
