public class Resource implements AutoCloseable {

    public Resource() {
        System.out.println("Resource acquired");
    }

    public void use() {
        System.out.println("Using resource");
    }

    @Override
    public void close() {
        System.out.println("Resource released");
    }
}
