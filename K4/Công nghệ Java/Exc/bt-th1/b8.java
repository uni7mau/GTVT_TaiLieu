import java.util.Scanner;

class Shape {
    private double a, b, c;

    Shape() {
        Scanner myScanner = new Scanner(System.in);

        System.out.print("Nhap a: "); a = myScanner.nextDouble();
        System.out.print("Nhap b: "); b = myScanner.nextDouble();
        System.out.print("Nhap c: "); c = myScanner.nextDouble();

        myScanner.close();
    }

    public boolean checkTriangle() {
        return (a + b > c) && (a + c > b) && (b + c > a);
    }

    public double calS() {
        if (!checkTriangle()) {
            System.out.println("Khong phai tam giac.");
            return -1;
        }

        double p = (a+b+c)/2;
        double S = Math.sqrt(p*(p-a)*(p-b)*(p-c));
        System.out.println("Dien tich tam giac: " + S);

        return S;
    }

    public double calC() {
        if (!checkTriangle()) {
            System.out.println("Khong phai tam giac.");
            return -1;
        }

        double C = a+b+c;
        System.out.println("Chu vi tam giac: " + C);

        return C;
    }
}

public class b8 {
    public static void main(String[] args) {
        Shape s = new Shape();
        s.calS();
        s.calC();
    }
}
