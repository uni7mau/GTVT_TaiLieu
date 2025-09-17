package Sinhvien;

import java.util.Scanner;

public class main {
    public static void main(String[] args) {
        System.out.print("Nhap so sinh vien: ");
        Scanner sc = new Scanner(System.in);
        int n = sc.nextInt();
        sinhvien[] sv = new sinhvien[n];
        for(int i=0;i<n;i++){
            System.out.printf("Nhap thong tin sinh vien thu %d:\n",i);
            System.out.println("Chon 1 cho SVCNTT or 0 cho SVKT: ");
            int c=sc.nextInt();
            while (c!=1&&c!=0) {
                System.out.println("Chi nhap 1 or 0: ");
                c=sc.nextInt();
            }
            if(c==1){
                sv[i]=new svCNTT();
                sv[i].nhap();
            }
            else{
                sv[i]=new svKT();
                sv[i].nhap();
            }
        }
        for(int i=0;i<n;i++){
            sv[i].xuat();
        }
    }
}