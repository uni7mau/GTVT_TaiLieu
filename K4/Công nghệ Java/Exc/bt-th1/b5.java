import java.util.Scanner;

public class b5 {
    public static class ptb1 {
        private double a;
        private double b;
    
        ptb1() {
            Scanner myScanner = new Scanner(System.in);
    
            System.out.print("Nhap a: ");
            a = myScanner.nextDouble();
            System.out.print("Nhap b: ");
            b = myScanner.nextDouble();
            
            myScanner.close();
        }

        public void expData() {
            System.out.print("Phuong trinh co dang: 0 = ");
            if (a != 0) {
                System.out.print(a + "x");
                if (b != 0) {
                    System.out.print(" + " + b);
                }
            } else {
                System.out.print(b);
            }
            System.out.print("\n");
        }

        public void cal() {
            if (a == 0 && b != 0) {
                System.out.println("Vo nghiem");
            } else if (a == 0 && b == 0) {
                System.out.println("Vo so nghiem");
            } else {
                if (b == 0) {
                    System.out.println("Phuong trinh co nghiem: " + 0);
                } else {
                    System.out.println("Phuong trinh co nghiem: " + -b/a);
                }
            }
        }
    }
    
    public static void main(String[] args) {
        ptb1 pt = new ptb1();
        pt.expData();

        pt.cal();
    }
}
