package Sinhvien;
import java.util. Scanner;
public class KeyBoard {
        static Scanner sc=new Scanner (System. in) ;
//Xay dụng hàm nhập vào một chuỗi
            public static String readstring (String message) {
            System.out.print (message) ;
            String input = sc. nextLine () ;
            return input;
}
//Xây dựng hàm đọc vào một số nguyên
        public static int readInt (String message) {
            System.out.print (message) ;
            int input = Integer.parseInt(sc.nextLine ()) ;
            return input;
}
//Xây dựng hàm đọc vào một số thực
        public static double readDouble (String message) {
            System.out.print (message) ;
            double input = Double. parseDouble (sc.nextLine ()) ;
            return input;
        }
}