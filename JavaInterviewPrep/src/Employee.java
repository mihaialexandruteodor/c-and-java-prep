public class Employee {

    private String name;
    private int age;
    private double salary;

    // Default constructor
    public Employee() {
        this("Unknown", 0, 0.0);
    }

    // Parameterized constructor
    public Employee(String name, int age, double salary) {
        this.name = name;
        this.age = age;
        this.salary = salary;

        System.out.println("Constructor called for " + name);
    }

    // Copy constructor
    public Employee(Employee other) {
        this(other.name, other.age, other.salary);
    }

    // Getters
    public String getName() {
        return name;
    }

    public int getAge() {
        return age;
    }

    public double getSalary() {
        return salary;
    }

    // Setters
    public void setName(String name) {
        this.name = name;
    }

    public void setAge(int age) {
        this.age = age;
    }

    public void setSalary(double salary) {
        this.salary = salary;
    }

    // Methods
    public void giveRaise(double percentage) {
        salary += salary * percentage / 100.0;
    }

    public void print() {
        System.out.println("Name: " + name);
        System.out.println("Age: " + age);
        System.out.println("Salary: " + salary);
    }

    @Override
    public String toString() {
        return "Employee{" +
                "name='" + name + '\'' +
                ", age=" + age +
                ", salary=" + salary +
                '}';
    }
}
