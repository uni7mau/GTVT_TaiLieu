import java.util.Scanner;

class List {
    private int n;
    private int[] arr;

    List() {
        Scanner myScanner = new Scanner(System.in);
        
        System.out.print("Nhap n: ");
        n = myScanner.nextInt();
        arr = new int[n];
        System.out.print("Nhap day so tren 1 dong: ");
        for (int i = 0; i < n; i++) {
            arr[i] = myScanner.nextInt();
        }

        myScanner.close();
    }

    public void expData() {
        System.out.print("Day so: ");
        for (int i = 0; i < n; i++) {
            System.out.print(arr[i] + " ");
        }
    }

    public int getQty() { return n; }

    public void checkArr() {
        boolean inc = true;
        boolean dec = true;
        boolean eql = true;
        for (int i = 1; i < n; i++) {
            if (arr[i] > arr[i-1]) {
                dec = false;
            } else if (arr[i] < arr[i-1]) {
                inc = false;
            } else if (arr[i] != arr[i-1]) {
                eql = false;
            }
        }

        if (inc) {
            System.out.println("Dãy số là dãy tăng.");
        } else if (dec) {
            System.out.println("Dãy số là dãy giảm.");
        } else if (eql) {
            System.out.println("Dãy số bằng nhau.");
        } else {
            System.out.println("Dãy số vừa tăng vừa giảm.");
        }
    }   
}

public class b16 {
    public static void main(String[] args) {
        List l = new List();
        l.expData();
        if (l.getQty() < 2) {
            System.out.println("Khong phai day so");
            return ;
        }
        l.checkArr();
    }
}
