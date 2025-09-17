package Sinhvien;
import java.util.Scanner;

public class sinhvien {
    private String ma;
    private String hoTen;
    private String ngaySinh;
    private String gioiTinh;
    private double tinDaiCuong;
    private double chinhTri;
    private double phapLuat;
    public sinhvien(){
        ma="";
        hoTen="";
        ngaySinh="";
        gioiTinh="";
        tinDaiCuong=0;
        chinhTri=0;
        phapLuat=0;
    }
    public void nhap(){
        Scanner sc=new Scanner(System.in);
        ma = KeyBoard.readstring("Nhap ma sinh vien:");
        hoTen = KeyBoard.readstring("Nhap ho ten sinh vien:");
        ngaySinh = KeyBoard.readstring("Nhap ngay sinh:");
        gioiTinh = KeyBoard.readstring("Nhap gioi tinh:");
        do {
            tinDaiCuong = KeyBoard.readDouble("Nhap diem tin dai cuong:");
        }
        while (tinDaiCuong<0||tinDaiCuong>10);
        do {
            chinhTri = KeyBoard.readDouble("Nhap diem chinh tri:");
        }
        while (chinhTri<0||chinhTri>10);
        do {
            phapLuat = KeyBoard.readDouble("Nhap diem phap luat:");
        }
        while (phapLuat<0||phapLuat>10);
    }
    public void xuat(){
        System.out.println("Ma sinh vien: "+ ma);
        System.out.println("Ho ten sinh vien: "+ hoTen);
        System.out.println("Ngay sinh: "+ngaySinh);
        System.out.println("Gioi tinh: "+ gioiTinh);
        System.out.println("Diem tin dai cuong: "+tinDaiCuong);
        System.out.println("Diem chinh tri: "+ chinhTri);
        System.out.println("Diem phap luat: "+phapLuat);
    }
    public double getTDC(){
        return tinDaiCuong;
    }
    public double getCT(){
        return chinhTri;
    }
    public double getPL(){
        return phapLuat;
    }
    

}
