import java.util.ArrayList;
import java.util.Scanner;

public class b18 {
    public static void main(String[] args) {
        int n;
        ArrayList<Integer> arr = new ArrayList<>();
        int x;
        Scanner myScanner = new Scanner(System.in);
        System.out.print("Nhap so luong phan tu cua mang: ");
        n = myScanner.nextInt();
        System.out.print("Nhap day so tren 1 dong: ");
        for (int i = 0; i < n; i++) {
            arr.add(myScanner.nextInt());
        }
        System.out.print("Nhap x: ");
        x = myScanner.nextInt();

        if (n < 2) {
            System.out.println("Day so khong hop le");
        } else {
            int num1 = arr.get(0);
            int num2 = arr.get(1);
            System.out.print("Cac cap so thoa man de bai: ");
            if (num1 + num2 == x) {
                System.out.print(num1 + "+" + num2 + " ");
            }
            for (int i = 2; i < n; i++) {
                num1 = num2;
                num2 = arr.get(i);
                if (num1 + num2 == x) {
                    System.out.print(num1 + "+" + num2 + " ");
                }
            }
        }

        myScanner.close();
    }
}
