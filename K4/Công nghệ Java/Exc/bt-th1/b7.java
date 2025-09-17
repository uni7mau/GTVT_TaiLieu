import java.util.Scanner;

class LuongGiac {
    private int deg;

    LuongGiac() {
        Scanner myScanner = new Scanner(System.in);

        System.out.print("Nhap so do goc: ");
        deg = myScanner.nextInt();

        myScanner.close();
    }

    public void changeDeg() {
        double rad = deg*Math.PI/180;
        double sin = Math.sin(rad);
        double cos = Math.cos(rad);
        System.out.println("Sin(" + deg + ") = " + sin);
        System.out.println("Cos(" + deg + ") = " + cos);
        if (cos == 0) {
            System.out.println("Tan(" + deg + ") = " + "Infinity");
        } else {
            System.out.println("Tan(" + deg + ") = " + sin/cos);
        }
        if (sin == 0) {
            System.out.println("Cot(" + deg + ") = " + "Infinity");
        } else {
            System.out.println("Cot(" + deg + ") = " + cos/sin);
        }
    }
}

public class b7 {
    public static void main(String[] args) {
        LuongGiac lg = new LuongGiac();
        lg.changeDeg();
    }
}
