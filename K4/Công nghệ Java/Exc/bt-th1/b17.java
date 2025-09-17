import java.util.Scanner;

class bangcuuchuong {
    private int[][] flat;
    
    bangcuuchuong() {
        flat = new int[9][8];

        for (int i = 1; i <= 9; i++) {
            for (int j = 2; j <= 9; j++) {
                flat[i-1][j-2] = i*j;
            }
        }
    }

    public void expData() {
        for (int i = 1; i <= 9; i++) {
            for (int j = 2; j <= 9; j++) {
                System.out.printf("%-5s" ,flat[i-1][j-2]);
            }
            System.out.println();
        }
    }

    public void expSingle(int x) {
        for (int i = 1; i <= 9; i++) {
            System.out.printf("%-5s\n", flat[i-1][x-2]);
        }
    }
}
public class b17 {
    public static void main(String[] args) {
        Scanner myScanner = new Scanner(System.in);
        bangcuuchuong flat = new bangcuuchuong();
        flat.expData();

        System.out.print("Nhap x: ");
        int x = myScanner.nextInt();

        flat.expSingle(x);
    }
}
