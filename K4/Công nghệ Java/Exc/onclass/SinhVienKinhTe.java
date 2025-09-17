import java.util.Scanner;

public class SinhVienKinhTe extends SinhVien {

    private float diemktvimo = -1;
    private float diemktvixmo = -1;
    private float diemluatkt = -1;

    public SinhVienKinhTe() {
        super();
        Scanner myScanner = new Scanner(System.in);
        diemktvimo = myScanner.nextFloat();
        diemktvixmo = myScanner.nextFloat();
        diemluatkt = myScanner.nextFloat();
    }

    @Override
    public void HienThiThongTin() {
        super.HienThiThongTin();
        System.out.println(" - Diem kinh te vi mo: " + diemktvimo + " - Diem kinh te vix mo: " + diemktvixmo + " - Diem luat kinh te: " + diemluatkt);
    }

    public double DiemTrungBinh() {
        double sum = getDiemtindc() + getDiemchinhtri() + getDiemphapluat() + diemktvimo + diemktvixmo + diemluatkt;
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
