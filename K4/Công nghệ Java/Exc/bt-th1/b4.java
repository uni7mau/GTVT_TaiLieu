import java.util.Scanner;

public class b4 {
    public static class Rectangle {
        private double a;
        private double b;

        Rectangle() {
            Scanner myScanner = new Scanner(System.in);

            System.out.print("Nhap a: ");
            a = myScanner.nextDouble();
            System.out.print("Nhap b: ");
            b = myScanner.nextDouble();

            myScanner.close();
        }

        public double calS() {
            return a*b;
        }

        public double calC() { 
            return 2*a + 2*b;
        }

        public void expData() {
            System.out.println("Canh a: " + a);
            System.out.println("Canh b: " + b);
        }
    }
    
    public static void main(String[] args) {

        Rectangle myRect = new Rectangle();
        myRect.expData();

        double S = myRect.calS();
        double C = myRect.calC();

        System.out.println("Dien tich: " + S + "\n" + "Chu vi: " + C);
    }
}
