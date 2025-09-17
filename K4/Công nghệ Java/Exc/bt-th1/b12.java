import java.util.Scanner;

class HinhTron {
    private int R;

    HinhTron() {
        Scanner myScanner = new Scanner(System.in);

        System.out.print("Nhap R: ");
        R = myScanner.nextInt();

        myScanner.close();
    }

    public double calC() {
        double C = 2*Math.PI*R;
        System.out.printf("Chu vi: %.3f\n", C);

        return C;
    }

    public double calS() {
        double S = Math.PI*Math.pow(R, 2);
        System.out.printf("Dien tich: %.3f\n", S);

        return S;
    }
}

public class b12 {
    public static void main(String[] args) {
        HinhTron ht = new HinhTron();

        ht.calC();
        ht.calS();
    }
}
