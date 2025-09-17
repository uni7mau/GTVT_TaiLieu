import java.util.Scanner;

public class SinhVienCNTT extends SinhVien {

    private float diemctdlgt = -1;
    private float diemtrr = -1;
    private float diemcsdl = -1;
    private float diemlaptrinhoop = -1;

    public SinhVienCNTT() {
        super();
        Scanner myScanner = new Scanner(System.in);
        diemctdlgt = myScanner.nextFloat();
        diemtrr = myScanner.nextFloat();
        diemcsdl = myScanner.nextFloat();
        diemlaptrinhoop = myScanner.nextFloat();
    }

    @Override
    public void HienThiThongTin() {
        super.HienThiThongTin();
        System.out.println(" - Diem CTDLGT: " + diemctdlgt + " - Diem TRR: " + diemtrr + " - Diem CSDL: " + diemcsdl + " - Diem LTOOP: " + diemlaptrinhoop);
    }

    public double DiemTrungBinh() {
        double sum = getDiemtindc() + getDiemchinhtri() + getDiemphapluat() + diemctdlgt + diemtrr + diemcsdl + diemlaptrinhoop;
        System.out.println("Diem trung binh: " + sum/6);

        return sum/6;
    }

    public int XepLoaiHocTap() {
        double diemtb = DiemTrungBinh();
        if (diemtb > 0 && diemtb <= 4) return 1;
        if (diemtb > 4 && diemtb <= 6) return 2;
        if (diemtb > 6 && diemtb <= 8) return 3;
        else return 4;
    }

}
