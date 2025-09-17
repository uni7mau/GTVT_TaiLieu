import java.util.Scanner;

class Equation2 {
    protected double a, b, c;
    protected double d, e, f;
    protected double res1, res2;

    public void cal(double r1, double r2) {
        double det = a*e - d*b;

        if (det == 0) {
            System.out.println("He phuong trinh vo nghiem hoac vo so nghiem");
        } else {
            res1 = (c*e - f*b)/det;
            res2 = (a*f - d*c)/det;

            r1 = res1;
            r2 = res2;

            System.out.print("Nghiem cua he phuong trinh la: x1 = " + res1 + ", x2 = " + res2);
        }
    }
}

class Sol extends Equation2 {
    private double soga;
    private double socho;
    
    Sol() {
        a = 1;
        b = 1;
        c = 36;
        
        d = 2;
        e = 4;
        f = 100;

        cal(soga, socho);
    }
}

public class b10 {
    public static void main(String[] args) {
        Sol s = new Sol();
    }
}
