import java.util.Scanner;

public class SinhVien {

    private String msv;
    private String hoten;
    private String ngaysinh;
    private String gioitinh;
    private float diemtindc;
    private float diemchinhtri;
    private float diemphapluat;

    public SinhVien() {
        Scanner myScanner = new Scanner(System.in);
        msv = myScanner.nextLine();
        hoten = myScanner.nextLine();
        ngaysinh = myScanner.nextLine();
        gioitinh = myScanner.nextLine();
        diemtindc = myScanner.nextFloat();
        diemchinhtri = myScanner.nextFloat();
        diemphapluat = myScanner.nextFloat();
    }

    public SinhVien(String msv, String hoten, String ngaysinh, String gioitinh) {
        this.msv = msv;
        this.hoten = hoten;
        this.ngaysinh = ngaysinh;
        this.gioitinh = gioitinh;
        diemtindc = -1f;
        diemchinhtri = -1f;
        diemphapluat = -1f;
    }

    public String getMsv() { return msv; }
    public String getHoten() { return hoten; }
    public String getNgaysinh() { return ngaysinh; }
    public String getGioitinh() { return gioitinh; }
    public float getDiemtindc() { return diemtindc; }
    public float getDiemchinhtri() { return diemchinhtri; }
    public float getDiemphapluat() { return diemphapluat; }

    public void setMsv(String msv) { this.msv = msv; }
    public void setHoten(String hoten) { this.hoten = hoten; }
    public void setNgaysinh(String ngaysinh) { this.ngaysinh = ngaysinh; }
    public void setGioitinh(String gioitinh) { this.gioitinh = gioitinh; }
    public void setDiemtindc(float diemtindc) { this.diemtindc = diemtindc; }
    public void setDiemchinhtri(float diemchinhtri) { this.diemchinhtri = diemchinhtri; }
    public void setDiemphapluat(float diemphapluat) { this.diemphapluat = diemphapluat; }

    public void HienThiThongTin() {
        System.out.println("MSV: " + msv + " - Ho ten: " + hoten + " - Ngay sinh: " + ngaysinh + " - Gioi tinh: " + gioitinh + " Diem TDC: " + diemtindc + " - Diem CT" + diemchinhtri + " - Diem PL: " + diemphapluat + "\n");
    }

}
