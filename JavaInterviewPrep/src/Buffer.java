import java.util.Arrays;

public class Buffer {
    private final int[] data;

    public Buffer(int size) {
        data = new int[size];
    }

    public Buffer(Buffer other) {
        data = Arrays.copyOf(other.data, other.data.length);
    }

    public int getSize() {
        return data.length;
    }
}