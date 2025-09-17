import java.util.Scanner;

public class b2 {
    public static void main(String[] args) {
        System.out.print("Nhap x: ");
        Scanner myScanner = new Scanner(System.in);
        int x = myScanner.nextInt();
        double y = Math.pow(2, x);
        System.out.println("Gia tri y = 2^x: " + (int)y);
        myScanner.close();
    }
}
