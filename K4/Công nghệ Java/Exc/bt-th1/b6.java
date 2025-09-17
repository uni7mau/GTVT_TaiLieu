import java.util.Scanner;

public class b6 {
    public static class ptb2 {
        private double a;
        private double b;
        private double c;

        ptb2() {
            Scanner myScanner = new Scanner(System.in);

            System.out.print("Nhap a: ");
            a = myScanner.nextDouble();
            System.out.print("Nhap b: ");
            b = myScanner.nextDouble();
            System.out.print("Nhap c: ");
            c = myScanner.nextDouble();

            myScanner.close();
        }

        public void expData() {
            if (a != 0) {
                System.out.print("Phuong trinh bac 2: ");
                System.out.print(a + "x^2");
                if (b != 0) {
                    System.out.print(" + " + b + "x");
                    if (c != 0) {
                        System.out.print(" + " + c);
                    }
                } else if (c != 0) {
                    System.out.print(" + " + c);
                }
                System.out.print(" = 0\n");
            } else {
                System.out.println("Khong phai phuong trinh bac 2");
                return ;
            }
        }

        public double lambdaCal() {
            double res = Math.pow(b, 2) - 4*a*c;

            return res;
        }

        public void cal() {
            double ld = lambdaCal();
            System.out.println("Lambda = " + ld);
            if (ld > 0) {
                System.out.print("Phuong trinh co 2 nghiem: ");
                double n1 = (-b-Math.sqrt(ld))/2*a;
                double n2 = (-b+Math.sqrt(ld))/2*a;
                System.out.print("x1 = " + n1 + ", x2 = " + n2);
                System.out.print("\n");
            } else if (ld == 0) {
                System.out.print("Phuong trinh co nghiem kep x1 = x2 = ");
                double n = -b/2*a;
                System.out.print(n);
                System.out.print("\n");
            } else {
                System.out.println("Vo nghiem");
            }
        }
    }
    public static void main(String[] args) {
        ptb2 pt = new ptb2();
        pt.expData();
        pt.cal();
    }
}
