import java.util.Scanner;

class HinhThang {
    private int a;
    private int b;
    private int h;

    HinhThang() {
        Scanner myScanner = new Scanner(System.in);
        
        System.out.print("Nhap chieu dai day lon: "); a = myScanner.nextInt();
        System.out.print("Nhap chieu dai day nho: "); b = myScanner.nextInt();
        System.out.print("Nhap chieu cao: "); h = myScanner.nextInt();

        myScanner.close();
    }

    public double calS() {
        double S = (1.0/2)*(a+b)*h;
        System.out.println("Dien tich hinh thang: " + S);

        return S;
    }
}


public class b11 {
    public static void main(String[] args) {
        HinhThang ht = new HinhThang();
        ht.calS();
    }   
}
