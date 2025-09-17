package Sinhvien;

import java.util.Scanner;

public class svCNTT extends sinhvien{
    private double ctdlgt;
    private double toanRR;
    private double csdl;
    private double lapTrinhoop;
    public svCNTT(){
        ctdlgt=0;
        toanRR=0;
        csdl=0;
        lapTrinhoop=0;
    }
    @Override
    public void nhap(){
        super.nhap();
        Scanner sc = new Scanner(System.in);
        do {
            ctdlgt = KeyBoard.readDouble("Nhap diem ctdlgt:");
        }
        while (ctdlgt<0||ctdlgt>10);
        do {
            toanRR = KeyBoard.readDouble("Nhap diem toan rr:");
        }
        while (toanRR<0||toanRR>10);
        do {
            csdl = KeyBoard.readDouble("Nhap diem csdl:");
        }
        while (csdl<0||csdl>10);
        do {
            lapTrinhoop = KeyBoard.readDouble("Nhap diem lap trinh oop:");
        }
        while (lapTrinhoop>=0||lapTrinhoop<=10);
    }
    public void xuat(){
        System.out.printf("Diem ctdlgt: %f"+ctdlgt);
        System.out.printf("Diem toan rr: %f"+ toanRR);
        System.out.printf("Diem csdl: %f"+csdl);
        System.out.printf("Diem lap trinh oop: %f"+lapTrinhoop);
    }
    public double tb(){
        return (getTDC()+getCT()+getPL()+csdl+ctdlgt+toanRR+lapTrinhoop)/7;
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
