package Sinhvien;

import java.util.Scanner;

public class svKT extends sinhvien{
    private double ktvm;
    private double ktvxm;
    private double lkt;
    public svKT(){
        ktvm=0;
        ktvxm=0;
        lkt=0;
    }
    @Override
    public void nhap(){
        super.nhap();
        Scanner sc = new Scanner(System.in);
        do {
            ktvm = KeyBoard.readDouble("Nhap diem ktvm:");
        }
        while (ktvm<0||ktvm>10);
        do {
            ktvxm = KeyBoard.readDouble("Nhap diem ktvxm:");
        }
        while (ktvxm<0||ktvxm>10);
        do {
            lkt = KeyBoard.readDouble("Nhap diem lkt:");
        }
        while (lkt<0||lkt>10);
    }
    public void xuat(){
        System.out.printf("Diem ktvm: %f"+ktvm);
        System.out.printf("Diem ktvxm: %f"+ ktvxm);
        System.out.printf("Diem lkt: %f"+lkt);
    }
    public double tb(){
        return (getTDC()+getCT()+getPL()+ktvm+ktvxm+lkt)/7;
    }
    public String xepLoai(){
        if(tb()>9){
            String t= "Xuat sac";
            return t;
        }
        if(tb()>8){
            String t= "Gioi";
            return t;
        }
        if(tb()>7){
            String t= "Kha";
            return t;
        }
        if(tb()>5){
            String t= "Trung binh";
            return t;
        }
        else{
            String t= "Yeu";
            return t;
        }
    }
}
