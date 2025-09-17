import java.util.Scanner;

class Time {
    private int sec;

    Time() {
        Scanner myScanner = new Scanner(System.in);

        System.out.print("Nhap so giay: ");
        sec = myScanner.nextInt();

        myScanner.close();
    }

    public void expTime() {
        System.out.print("Thoi gian: ");
        int hours = sec/3600;
        sec %= 3600;
        System.out.print(((hours/10)>1) ? hours : ("0" + hours));
        System.out.print(":");
        int minutes = sec/60;
        sec %= 60;
        System.out.print(((minutes/10)>1) ? minutes : ("0" + minutes));
        System.out.print(":");
        System.out.print(((sec/10)>1) ? sec : ("0" + sec));
    }
}

public class b13 {
    public static void main(String[] args) {
        Time t = new Time();

        t.expTime();
    }
}
