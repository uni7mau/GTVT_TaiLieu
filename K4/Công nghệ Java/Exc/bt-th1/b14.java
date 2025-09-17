class arr100 {
    private int[] arr;

    arr100() {
        arr = new int[100];
        for (int i = 0; i < 100; i++) {
            arr[i] = i+1;
        }
    }

    public void sol() {
        System.out.print("Cac so le: ");
        for (int i = 0; i < 100; i++) {
            if (arr[i]%2 != 0) {
                System.out.print(arr[i] + " ");
            }
        }
    }
}

public class b14 {
    public static void main(String[] args) {
        arr100 arr = new arr100();
        arr.sol();
    }
}
