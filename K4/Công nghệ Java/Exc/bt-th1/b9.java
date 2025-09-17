import java.util.Scanner;

class MathFormula {
    private int x, n;

    MathFormula() {
        Scanner myScanner = new Scanner(System.in);

        System.out.print("Nhap x: "); x = myScanner.nextInt(); 
        System.out.print("Nhap n: "); n = myScanner.nextInt();

        myScanner.close();
    }

    public double cal() {
        double res = 0;
        int fact = 1;
        for (int i = 1; i <= n; i++) {
            fact *= i;
            res += Math.pow(x, i)/fact;
        }
        System.out.printf("Phan so: %.3f", res);

        return res;
    }
}

public class b9 {
    public static void main(String[] args) {
        MathFormula mf = new MathFormula();
        mf.cal();
    }
}
