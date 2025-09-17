import java.util.Scanner;

public class test {
    public static void main(String[] args) {
        Scanner myScanner = new Scanner(System.in);
        
        System.out.print("Nhap ho ten: "); String hoten = myScanner.nextLine();
        System.out.print("Nhap gioi tinh: "); String gioitinh = myScanner.nextLine();
        System.out.print("Nhap sdt: "); String sdt = myScanner.nextLine();
        System.out.print("Nhap dtb: "); double dtb = myScanner.nextDouble();

        System.out.print("-----------------Thong tin sinh vien ------------------\n");
        System.out.printf("%-15s %-15s %-15s %-10s\n", "Ho ten", "Gioi tinh", "Sdt", "Diem tb");
        System.out.printf("%-15s %-15s %-15s %-10s\n", hoten, gioitinh, sdt, dtb);

        myScanner.close();
    }
}
