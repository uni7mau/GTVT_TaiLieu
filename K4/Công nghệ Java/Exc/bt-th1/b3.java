import java.util.Scanner;

public class b3 {
    public static int calSum(int num1, int num2) {
        return num1 + num2;
    }

    public static void main(String[] args) {
        Scanner myScanner = new Scanner(System.in);
        System.out.print("Nhap So thu nhat: ");
        int num1 = myScanner.nextInt();
        System.out.print("Nhap So thu hai: ");
        int num2 = myScanner.nextInt();
        int sum = calSum(num1, num2);
        System.out.println("Tong cua " + num1 + " va " + num2 + " La " + sum);

        myScanner.close();
    }
}
