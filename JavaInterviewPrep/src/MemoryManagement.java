import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.List;

public class MemoryManagement {

    public static void testResources() {

        System.out.println("\n--- RESOURCES ---");

        try (Resource resource = new Resource()) {
            resource.use();
        }
    }

    public static void testExceptionSafety() {

        System.out.println("\n--- EXCEPTIONS ---");

        try (Resource resource = new Resource()) {

            resource.use();

            throw new RuntimeException(
                    "Something failed"
            );

        } catch (RuntimeException e) {
            System.out.println(e.getMessage());
        }
    }

    public static void testReferences() {

        System.out.println("\n--- REFERENCES ---");

        Employee first =
                new Employee("Alex", 30, 43000);

        Employee second = first;

        second.setAge(31);

        first.print();

        first = null;

        second.print();

        second = null;

        // Object may become GC eligible
    }

    public static void testWeakReference() {

        System.out.println("\n--- WEAK REFERENCE ---");

        Employee employee =
                new Employee("Alex", 30, 43000);

        WeakReference<Employee> observer =
                new WeakReference<>(employee);

        Employee current = observer.get();

        if (current != null) {
            current.print();
        }

        current = null;
        employee = null;

        System.gc();

        if (observer.get() == null) {
            System.out.println("Employee collected");
        } else {
            System.out.println("Employee still available");
        }
    }

    public static void testRetainedObjects() {

        System.out.println("\n--- RETAINED OBJECTS ---");

        List<Employee> employees = new ArrayList<>();

        for (int i = 0; i < 10; i++) {

            employees.add(
                    new Employee("Employee " + i, 30, 43000)
            );
        }

        System.out.println(
                "Retained employees: " + employees.size()
        );

        employees.clear();

        System.out.println(
                "Retained employees: " + employees.size()
        );
    }

    public static void testCopying() {

        System.out.println("\n--- COPYING ---");

        Buffer first = new Buffer(100);

        Buffer second = new Buffer(first);

        System.out.println(first.getSize());
        System.out.println(second.getSize());
    }

    public static void run() {

        testResources();
        testExceptionSafety();
        testReferences();
        testWeakReference();
        testRetainedObjects();
        testCopying();
    }
}