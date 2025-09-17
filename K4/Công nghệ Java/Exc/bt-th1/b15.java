import java.util.Scanner;

public class b15 {
    public static boolean checkError(float mark) {
        if (mark < 0 || mark > 10) {
            return false; 
        }
        return true;
    }

    public static void getRate(float mark) {
        if (mark < 5) {
            System.out.println("Hoc luc Yeu");
        } else if (mark >= 5 && mark < 6) {
            System.out.println("Hoc luc Trung Binh");
        } else if (mark >= 6 && mark < 8) {
            System.out.println("Hoc luc Kha");
        } else if (mark >= 8 && mark < 9) {
            System.out.println("Hoc luc Gioi");
        } else if (mark >= 9 && mark <= 10) {
            System.out.println("Hoc luc Xuat sac");
        }
    }

    public static void main(String[] args) {
        Scanner myScanner = new Scanner(System.in);
        System.out.print("Nhap diem: ");
        float mark = myScanner.nextFloat();
        while (!checkError(mark)) {
            System.out.println("Nhap khong hop le, nhap lai!");
            System.out.print("Nhap diem: n");
            mark = myScanner.nextFloat();
        }

        getRate(mark);

        myScanner.close();
    }
}
