USE QuanLyDiemTruongDaiHoc

SELECT * FROM SinhVien

--1. Đưa ra danh sách sinh viên gồm mã sinh viên, họ và tên của lớp có tên “Công nghệ
--thông tin 2” khóa 61.

SELECT sv.MaSinhVien, sv.HoDem, sv.Ten
FROM SinhVien sv
JOIN Lop l ON sv.MaLop = l.MaLop
WHERE l.TenLop = N'Công nghệ thông tin 2' AND l.KhoaHoc = 61;

--2. Đưa ra danh sách các học phần và kỳ học của chương trình đào tạo có tên “CHẤT
--LƯỢNG CAO CÔNG NGHỆ THÔNG TIN VIỆT ANH” cho khóa 62.

SELECT hp.MaHocPhan, hp.TenHocPhan, ctdthp.KyHoc
FROM HocPhan hp
JOIN CTDT_HocPhan ctdthp ON ctdthp.MaHocPhan = hp.MaHocPhan
JOIN ChuongTrinhDaoTao ctdt ON ctdthp.MaCTDT = ctdt.MaCTDT
WHERE ctdt.TenCTDT = N'CHẤT LƯỢNG CAO CÔNG NGHỆ THÔNG TIN VIỆT ANH'

--3. Đưa ra danh sách các bộ môn của Khoa Công nghệ thông tin.

SELECT *
FROM BoMon bm
JOIN Khoa k ON k.MaKhoa = bm.MaKhoa
WHERE k.TenKhoa = N'Công nghệ thông tin'

--4. Đưa ra danh sách giảng viên của Khoa Công nghệ thông tin.

SELECT *
FROM GiangVien gv
JOIN BoMon bm ON bm.MaBoMon = gv.MaBoMon
JOIN Khoa k ON k.MaKhoa = bm.MaKhoa
WHERE k.TenKhoa = N'Công nghệ thông tin'

--5. Đưa ra danh sách các lớp học phần của học phần Cơ sở dữ liệu trong năm học 2023-
--2024.



--6. Đưa ra thông tin chi tiết của một sinh viên có mã sinh viên là '201200085'.
--7. Đưa ra danh sách các giảng viên trong một bộ môn “Mạng và các hệ thống thông
--tin”
--8. Đưa ra thông tin của các chương trình đào tạo của khoa Công nghệ thông tin
--9. Đưa ra thông tin điểm số học phần cơ sở dữ liệu của sinh viên “Nguyễn Hoàng Lan”
--10. Đưa ra danh sách các lớp học phần của giảng viên “Nguyễn Kim Sao” đã giảng dạy
--trong học kỳ 2, 3 của năm học 2023-2024.



--11. Đưa ra danh sách mã sinh viên, họ tên, lớp, ngày sinh, điểm thành phần, điểm thi
--kết thúc học phần, điểm tổng kết học phần của các sinh viên đang theo học mã học phần
--‘IT1.110.3’ mã lớp học phần ‘1-2-22-QT08’

SELECT LopHocPhan_SinhVien.MaSinhVien, SinhVien.HoDem + ' ' + SinhVien.Ten AS HoTen, Lop.TenLop, SinhVien.NgaySinh, LopHocPhan_SinhVien.DiemQuaTrinh, LopHocPhan_SinhVien.DiemThiKTHP, LopHocPhan_SinhVien.DiemTKHP
FROM LopHocPhan_SinhVien
JOIN SinhVien ON LopHocPhan_SinhVien.MaSinhVien = SinhVien.MaSinhVien
JOIN Lop ON SinhVien.MaLop = Lop.MaLop
WHERE LopHocPhan_SinhVien.MaHocPhan = 'IT1.110.3' AND LopHocPhan_SinhVien.MaLopHocPhan = '1-2-22-QT08'

--12. Đưa ra thông tin của các giảng viên là trưởng bộ môn (chủ nhiệm bộ môn) cùng với
--thông tin về bộ môn mà họ quản lý.

SELECT *
FROM GiangVien gv
JOIN BoMon bm ON gv.MaGiangVien = bm.TruongBoMon;

--13. Liệt kê các giảng viên chưa được phân công lớp học phần trong năm học 2023-2024, học kỳ 2.

SELECT DISTINCT g.* FROM GiangVien g
JOIN LopHocPhan l ON g.MaGiangVien = l.MaGiangVien
WHERE (l.NamHoc = '2023-2024' AND l.HocKy = 2)

--14. Cập nhật cột điểm tổng kết học phần cho bảng LopHocPhan_SinhVien.

UPDATE LopHocPhan_SinhVien
SET DiemTKHP = DiemQuaTrinh * 0.4 + DiemThiKTHP * 0.6;

SELECT * FROM LopHocPhan_SinhVien

--15. Cập nhật cột điểm hệ 4, điểm hệ chữ cho bảng LopHocPhan_SinhVien.

UPDATE LopHocPhan_SinhVien
SET DiemHe4 = 
    CASE
        WHEN DiemTKHP >= 9 THEN 4.0
        WHEN DiemTKHP >= 8 THEN 3.5
        WHEN DiemTKHP >= 7 THEN 3.0
        WHEN DiemTKHP >= 6 THEN 2.5
        WHEN DiemTKHP >= 5 THEN 2.0
        WHEN DiemTKHP >= 4 THEN 1.0
        ELSE 0.0
    END,
    DiemHeChu = 
    CASE 
        WHEN DiemTKHP >= 9 THEN 'A'
        WHEN DiemTKHP >= 8 THEN 'B+'
        WHEN DiemTKHP >= 7 THEN 'B'
        WHEN DiemTKHP >= 6 THEN 'C+'
        WHEN DiemTKHP >= 5 THEN 'C'
        WHEN DiemTKHP >= 4 THEN 'D'
        ELSE 'F'
    END;

SELECT * FROM LopHocPhan_SinhVien

--16. Thêm một sinh viên mới cho bảng sinh viên.



--17. Xóa những lớp học phần không có sinh viên.

DELETE FROM LopHocPhan
WHERE MaLopHocPhan NOT IN (
    SELECT DISTINCT MaLopHocPhan 
    FROM LopHocPhan_SinhVien
);

SELECT * FROM LopHocPhan

--18. Cập nhật địa chỉ và số điện thoại cho SV có mã ‘201200043’.



--19. Đưa ra số học phần mà mỗi bộ môn của Khoa Công nghệ thông tin phụ trách.

SELECT bm.MaBoMon, count(hp.MaHocPhan) AS "So hoc phan" 
FROM BoMon bm 
JOIN HocPhan hp ON hp.MaBoMon = bm.MaBoMon
JOIN Khoa k ON k.MaKhoa = bm.MaKhoa
WHERE TenKhoa = N'Công nghệ thông tin'
GROUP BY bm.MaBoMon;

--20. Đưa ra danh sách các giảng viên và số lớp học phần giảng viên đang đảm nhiệm của
--học kỳ 2 năm học 2023-2024.

SELECT gv.MaGiangVien, gv.HoDem, gv.Ten, COUNT(lhp.MaLopHocPhan) AS SoLopHP
FROM GiangVien gv
JOIN LopHocPhan lhp ON gv.MaGiangVien = lhp.MaGiangVien
WHERE lhp.HocKy = 2 AND lhp.NamHoc = '2023-2024'
GROUP BY gv.MaGiangVien, gv.HoDem, gv.Ten;

--21. Đưa ra thông tin chi tiết về các lớp học phần mà sinh viên có mã sinh viên là
--'212606016' đang học, bao gồm cả điểm số của sinh viên đó (mã học phần, tên học phần,
--mã lớp học phần, điểm quá trình, điểm thi kết thúc học phần, điểm tổng kết học phần).

SELECT lhp.MaHocPhan AS MaHocPhan,
       hp.TenHocPhan AS TenHocPhan,
       lhp.MaLopHocPhan AS MaLopHocPhan,
       lhp_sv.DiemQuaTrinh AS DiemQuaTrinh,
       lhp_sv.DiemThiKTHP AS DiemThiKetThuc,
       lhp_sv.DiemTKHP AS DiemTongKet
FROM LopHocPhan_SinhVien lhp_sv
JOIN LopHocPhan lhp ON lhp_sv.MaLopHocPhan = lhp.MaLopHocPhan
JOIN HocPhan hp ON lhp.MaHocPhan = hp.MaHocPhan
WHERE lhp_sv.MaSinhVien = '212606016';

--22. Tính tổng số tín chỉ đã tích lũy của sinh viên viên có mã sinh viên là '212606016'
--dựa trên các học phần đã hoàn thành và điểm số.

SELECT SUM(hp.SoTinChi) AS TongTinChiTichLuy
FROM LopHocPhan_SinhVien lhp_sv
JOIN LopHocPhan lhp ON lhp_sv.MaLopHocPhan = lhp.MaLopHocPhan
JOIN HocPhan hp ON lhp.MaHocPhan = hp.MaHocPhan
WHERE lhp_sv.MaSinhVien = '212606016' AND lhp_sv.DiemHe4 >= 4;

--23. Xác định xem sinh viên có mã sinh viên là '212606016' đã học các học phần tiên
--quyết của học phần có mã ‘IE3.003.3’ chưa.

SELECT DISTINCT hp.MaHocPhan AS MaHocPhanTienQuyet, 
                hp_ten.TenHocPhan AS TenHocPhanTienQuyet,
                CASE 
                    WHEN lhp_sv.MaSinhVien IS NOT NULL THEN N'Đã học'
                    ELSE N'Chưa học'
                END AS TrangThai
FROM HocPhanTienQuyet tq
JOIN HocPhan hp ON tq.MaHocPhanTienQuyet = hp.MaHocPhan
LEFT JOIN LopHocPhan lhp ON hp.MaHocPhan = lhp.MaHocPhan
LEFT JOIN LopHocPhan_SinhVien lhp_sv ON lhp.MaLopHocPhan = lhp_sv.MaLopHocPhan AND lhp_sv.MaSinhVien = '212606016'
JOIN HocPhan hp_ten ON tq.MaHocPhanTienQuyet = hp_ten.MaHocPhan
WHERE tq.MaHocPhan = 'IE3.003.3';

--24. Đếm số lượng sinh viên đã đăng ký theo từng học phần trong năm học 2023-2024,
--học kỳ 2, sắp xếp theo số lượng sinh viên giảm dần.

SELECT lhp.MaHocPhan AS MaHocPhan,
       hp.TenHocPhan AS TenHocPhan,
       COUNT(lhp_sv.MaSinhVien) AS SoLuongSinhVien
FROM LopHocPhan lhp
JOIN HocPhan hp ON lhp.MaHocPhan = hp.MaHocPhan
LEFT JOIN LopHocPhan_SinhVien lhp_sv ON lhp.MaLopHocPhan = lhp_sv.MaLopHocPhan
WHERE lhp.NamHoc = '2023-2024' AND lhp.HocKy = 2
GROUP BY lhp.MaHocPhan, hp.TenHocPhan
ORDER BY SoLuongSinhVien DESC;

--25. Tính điểm tích lũy tích lũy của các sinh viên khoa Công nghệ thông tin theo từng
--chương trình đào tạo.

SELECT sv.MaSinhVien,
       sv.HoDem,
	   sv.Ten,
       ctdt.TenCTDT,
       ROUND(SUM(hp.SoTinChi * lhp_sv.DiemHe4) / NULLIF(SUM(hp.SoTinChi), 0), 2) AS DiemTichLuy
FROM SinhVien sv
JOIN LopHocPhan_SinhVien lhp_sv ON sv.MaSinhVien = lhp_sv.MaSinhVien
JOIN LopHocPhan lhp ON lhp_sv.MaLopHocPhan = lhp.MaLopHocPhan
JOIN HocPhan hp ON lhp.MaHocPhan = hp.MaHocPhan
JOIN ChuongTrinhDaoTao ctdt ON sv.MaCTDT = ctdt.MaCTDT
JOIN Khoa k ON ctdt.MaKhoa = k.MaKhoa
WHERE k.TenKhoa = 'Công nghệ thông tin'
      AND lhp_sv.DiemHe4 IS NOT NULL
GROUP BY sv.MaSinhVien, sv.HoDem, sv.Ten, ctdt.TenCTDT
ORDER BY DiemTichLuy DESC;

--26. Đưa ra danh sách các học phần mà sinh viên có mã sinh viên là '212606016' chưa
--hoàn thành (có điểm dưới tổng kết học phần dưới 4 hoặc chưa đăng ký học) theo một
--chương trình đào tạo.

SELECT hp.MaHocPhan AS MaHocPhan,
       hp.TenHocPhan AS TenHocPhan,
       ctdt.TenCTDT AS ChuongTrinhDaoTao,
       COALESCE(lhp_sv.DiemHeChu, N'Chưa đăng ký') AS TinhTrang
FROM HocPhan hp
JOIN CTDT_HocPhan ctdt_hp ON hp.MaHocPhan = ctdt_hp.MaHocPhan
JOIN ChuongTrinhDaoTao ctdt ON ctdt_hp.MaCTDT = ctdt.MaCTDT
LEFT JOIN LopHocPhan lhp ON lhp.MaHocPhan = hp.MaHocPhan
LEFT JOIN LopHocPhan_SinhVien lhp_sv ON lhp.MaLopHocPhan = lhp_sv.MaLopHocPhan AND lhp_sv.MaSinhVien = '212606016'
WHERE ctdt.MaCTDT = (
        SELECT sv.MaCTDT 
        FROM SinhVien sv 
        WHERE sv.MaSinhVien = '212606016'
      )
      AND (lhp_sv.DiemTKHP IS NULL OR lhp_sv.DiemTKHP < 4);

--27. Đưa ra thông tin về các sinh viên và giảng viên của khoa Công nghệ thông tin có
--sinh nhật trong tháng hiện tại.

SELECT 'SinhVien' AS Loai, sv.MaSinhVien, sv.HoDem + ' ' + sv.Ten AS HoTen, sv.NgaySinh AS NgaySinh
FROM SinhVien sv 
JOIN Lop l ON sv.MaLop = l.MaLop
JOIN Khoa k ON l.MaKhoa = k.MaKhoa
WHERE MONTH(sv.NgaySinh) = MONTH(GETDATE()) AND TenKhoa = N'Công nghệ thông tin'
UNION ALL
SELECT 'GiangVien' AS Loai, gv.MaGiangVien, gv.HoDem + ' ' + gv.Ten AS HoTen, gv.NgaySinh AS NgaySinh
FROM GiangVien gv
JOIN BoMon bm ON gv.MaBoMon = gv.MaBoMon
JOIN Khoa k ON bm.MaKhoa = k.MaKhoa
WHERE MONTH(gv.NgaySinh) = MONTH(GETDATE()) AND TenKhoa = N'Công nghệ thông tin'

--28. Tính tổng số tín chỉ của các học phần đã hoàn thành bởi sinh viên có mã sinh viên
--là '212606016' dựa trên các học phần đã học có điểm tổng kết học phần từ 4 trở lên.

SELECT sv.MaSinhVien,
       sv.HoDem,
	   sv.Ten,
       SUM(hp.SoTinChi) AS TongTinChiHoanThanh
FROM SinhVien sv
JOIN LopHocPhan_SinhVien lhp_sv ON sv.MaSinhVien = lhp_sv.MaSinhVien
JOIN LopHocPhan lhp ON lhp_sv.MaLopHocPhan = lhp.MaLopHocPhan
JOIN HocPhan hp ON lhp.MaHocPhan = hp.MaHocPhan
WHERE sv.MaSinhVien = '212606016' AND lhp_sv.DiemTKHP >= 4
GROUP BY sv.MaSinhVien, sv.HoDem, sv.Ten;

--29. Liệt kê các sinh viên có điểm tích lũy dưới điểm tích lũy của lớp học phần có mã
--học phần ‘IT1.110.3’ mã lớp học phần ‘1-2-22-QT08’'=
select sv.*
from LopHocPhan_SinhVien lhpsv join SinhVien sv on lhpsv.MaSinhVien = sv.MaSinhVien where lhpsv.MaLopHocPhan = '1-2-22-QT08' AND lhpsv.MaHocPhan='IT1.110.3'
and lhpsv.DiemTKHP<(select avg(DiemTKHP)
from LopHocPhan_SinhVien where MaLopHocPhan = '1-2-22-QT08' and MaHocPhan = 'IT1.110.3');
--30. Đưa ra số phần trăm của các sinh viên có điểm trên 8,5; trên 7 và dưới 8,5; dưới 7
--và trên 5,5; dưới 5,5 và trên 4; dưới 4 của mỗi lớp học phần của Khoa Công nghệ thông
--tin của học kỳ 2 năm học 2023-2024.
--31. Đưa ra danh sách các sinh viên có điểm bằng điểm số cao nhất của lớp học phần có
--mã học phần ‘IT1.110.3’ mã lớp học phần ‘1-2-22-QT08’.

SELECT sv.MaSinhVien,
       sv.HoDem,
	   sv.Ten,
       lhp.MaLopHocPhan,
       lhp.TenLopHocPhan,
       lhp_sv.DiemTKHP
FROM LopHocPhan_SinhVien lhp_sv
JOIN SinhVien sv ON lhp_sv.MaSinhVien = sv.MaSinhVien
JOIN LopHocPhan lhp ON lhp_sv.MaLopHocPhan = lhp.MaLopHocPhan
WHERE lhp.MaHocPhan = 'IT1.110.3'
      AND lhp.MaLopHocPhan = '1-2-22-QT08'
      AND lhp_sv.DiemTKHP = (
          SELECT MAX(DiemTKHP)
          FROM LopHocPhan_SinhVien
          WHERE MaLopHocPhan = '1-2-22-QT08'
      );

--32. Danh sách các sinh viên có điểm tích lũy cao hơn điểm tích lũy của lớp học phần có
--mã học phần ‘IT1.110.3’ mã lớp học phần ‘1-2-22-QT08’.



--33. Đưa ra danh sách các giảng viên không có sinh viên nào đăng ký trong các lớp học
--phần do họ giảng dạy.

SELECT gv.MaGiangVien,
       gv.HoDem,
	   gv.Ten,
       lhp.MaLopHocPhan,
       lhp.TenLopHocPhan
FROM GiangVien gv
JOIN LopHocPhan lhp ON gv.MaGiangVien = lhp.MaGiangVien
WHERE lhp.MaLopHocPhan NOT IN (
    SELECT DISTINCT MaLopHocPhan
    FROM LopHocPhan_SinhVien select * from LopHocPhan
select * from GiangVien

--34. Đưa ra danh sách các sinh viên đạt điểm cao nhất trong từng lớp học phần.

SELECT lhp.MaLopHocPhan,
       lhp.TenLopHocPhan,
       sv.MaSinhVien,
       sv.HoDem,
	   sv.Ten,
       lhp_sv.DiemTKHP
FROM LopHocPhan_SinhVien lhp_sv
JOIN SinhVien sv ON lhp_sv.MaSinhVien = sv.MaSinhVien
JOIN LopHocPhan lhp ON lhp_sv.MaLopHocPhan = lhp.MaLopHocPhan
WHERE lhp_sv.DiemTKHP = (
    SELECT MAX(DiemTKHP)
    FROM LopHocPhan_SinhVien
    WHERE MaLopHocPhan = lhp.MaLopHocPhan
);

--35. Đưa ra danh sách các sinh viên có điểm dưới 4 của các lớp học phần có mã học phần
--‘IT1.110.3’ mã lớp học phần ‘1-2-22-QT08’.

SELECT sv.MaSinhVien,
       sv.HoDem,
	   sv.Ten,
       lhp.MaLopHocPhan,
       lhp.TenLopHocPhan,
       lhp_sv.DiemTKHP
FROM LopHocPhan_SinhVien lhp_sv
JOIN SinhVien sv ON lhp_sv.MaSinhVien = sv.MaSinhVien
JOIN LopHocPhan lhp ON lhp_sv.MaLopHocPhan = lhp.MaLopHocPhan
WHERE lhp.MaHocPhan = 'IT1.110.3'
      AND lhp.MaLopHocPhan = '1-2-22-QT08'
      AND lhp_sv.DiemTKHP < 4;

--36. Đưa ra danh sách các học phần mà chưa có sinh viên chưa đăng ký.

SELECT hp.MaHocPhan,
       hp.TenHocPhan,
       lhp.MaLopHocPhan,
       lhp.TenLopHocPhan
FROM HocPhan hp
JOIN LopHocPhan lhp ON hp.MaHocPhan = lhp.MaHocPhan
WHERE lhp.MaLopHocPhan IN (
    SELECT DISTINCT MaLopHocPhan
    FROM LopHocPhan_SinhVien
);

--37. Đưa ra danh sách các học phần và học phần tiên quyết của nó (nếu có).

SELECT hp.MaHocPhan AS MaHocPhan,
       hp.TenHocPhan AS TenHocPhan,
       COALESCE(hptq.MaHocPhanTienQuyet, N'Không có') AS MaHocPhanTienQuyet,
       COALESCE(hp2.TenHocPhan, N'Không có') AS TenHocPhanTienQuyet
FROM HocPhan hp
LEFT JOIN HocPhanTienQuyet hptq ON hp.MaHocPhan = hptq.MaHocPhan
LEFT JOIN HocPhan hp2 ON hptq.MaHocPhan = hp2.MaHocPhan;

SELECT * FROM HocPhan
SELECT * FROM HocPhanTienQuyet

--38. Tính điểm tích lũy của các sinh viên trong từng lớp học phần.

SELECT lhp.MaLopHocPhan,
       lhp.TenLopHocPhan,
       sv.MaSinhVien,
       sv.HoDem + ' ' + sv.Ten,
       SUM(hp.SoTinChi * lhp_sv.DiemHe4) / SUM(hp.SoTinChi) AS DiemTichLuy
FROM LopHocPhan_SinhVien lhp_sv
JOIN SinhVien sv ON lhp_sv.MaSinhVien = sv.MaSinhVien
JOIN LopHocPhan lhp ON lhp_sv.MaLopHocPhan = lhp.MaLopHocPhan
JOIN HocPhan hp ON lhp.MaHocPhan = hp.MaHocPhan
GROUP BY lhp.MaLopHocPhan, lhp.TenLopHocPhan, sv.MaSinhVien, sv.HoDem, sv.Ten;

--39. Truy vấn để tính tổng số tín chỉ đã tích lũy của từng sinh viên.

SELECT sv.MaSinhVien,
       sv.HoDem + ' ' + sv.Ten AS HoTen,
       SUM(hp.SoTinChi) AS TongTinChiTichLuy
FROM LopHocPhan_SinhVien lhp_sv
JOIN SinhVien sv ON lhp_sv.MaSinhVien = sv.MaSinhVien
JOIN LopHocPhan lhp ON lhp_sv.MaLopHocPhan = lhp.MaLopHocPhan
JOIN HocPhan hp ON lhp.MaHocPhan = hp.MaHocPhan
GROUP BY sv.MaSinhVien, sv.HoDem, sv.Ten;

--40. Đưa ra các giảng viên dạy nhiều lớp học phần nhiều nhất trong học kỳ 2 năm học
--2023-2024.



--41. Liệt kê tổng số lượng sinh viên đăng ký học tại các lớp học phần theo từng năm học
--và học kỳ.

SELECT lhp.NamHoc,
       lhp.HocKy,
       COUNT(lhp_sv.MaSinhVien) AS TongSoSinhVienDangKy
FROM LopHocPhan_SinhVien lhp_sv
JOIN LopHocPhan lhp ON lhp_sv.MaLopHocPhan = lhp.MaLopHocPhan
GROUP BY lhp.NamHoc, lhp.HocKy
ORDER BY lhp.NamHoc DESC, lhp.HocKy DESC;

--42. Đưa ra danh sách các khoa có số lượng sinh viên lớn hơn 2000.
-- ???

SELECT k.MaKhoa,
       k.TenKhoa,
       COUNT(sv.MaSinhVien) AS SoLuongSinhVien
FROM Khoa k
JOIN Lop l ON k.MaKhoa = l.MaKhoa
JOIN SinhVien sv ON l.MaLop = sv.MaLop
GROUP BY k.MaKhoa, k.TenKhoa
HAVING COUNT(sv.MaSinhVien) > 2000;

SELECT * FROM SinhVien

--43. Tìm các học phần của Khoa Công nghệ thông tin có điểm tích lũy cao hơn các điểm
--tích lũy của các học phần khác của khoa Công nghệ thông tin trong học kỳ 2 năm học
--2023-2024



--44. Tìm các học phần có sinh viên nào đạt điểm dưới 4 nhiều nhất.

SELECT lhp.MaHocPhan,
       hp.MaHocPhan,
       COUNT(lhp_sv.MaSinhVien) AS SoLuongSinhVienDiemDuoi4
FROM LopHocPhan_SinhVien lhp_sv
JOIN LopHocPhan lhp ON lhp_sv.MaLopHocPhan = lhp.MaLopHocPhan
JOIN HocPhan hp ON lhp.MaHocPhan = hp.MaHocPhan
WHERE lhp_sv.DiemTKHP < 4
GROUP BY lhp.MaHocPhan, hp.MaHocPhan
HAVING COUNT(lhp_sv.MaSinhVien) = (
    SELECT MAX(SoLuong)
    FROM (
         SELECT COUNT(*) AS SoLuong
         FROM LopHocPhan_SinhVien lhp_sv2
         JOIN LopHocPhan lhp2 ON lhp_sv2.MaLopHocPhan = lhp2.MaLopHocPhan
         WHERE lhp_sv2.DiemTKHP < 4
         GROUP BY lhp2.MaHocPhan
    ) AS sub
);

--45. Đưa ra danh sách các học phần đã học có điểm tổng kết học phần >= 4 của sinh viên
--có mã '201200085'.

SELECT hp.MaHocPhan,
       hp.TenHocPhan,
       lhp.MaLopHocPhan,
       lhp_sv.DiemTKHP
FROM LopHocPhan_SinhVien lhp_sv
JOIN LopHocPhan lhp ON lhp_sv.MaLopHocPhan = lhp.MaLopHocPhan
JOIN HocPhan hp ON lhp.MaHocPhan = hp.MaHocPhan
WHERE lhp_sv.MaSinhVien = '201200085' AND lhp_sv.DiemTKHP >= 4;

--46. Đưa ra danh sách các học phần đã học có điểm tổng kết học phần < 4 và các học
--phần chưa học của sinh viên có mã '201200085'.

SELECT hp.MaHocPhan,
	   hp.TenHocPhan,
       CASE 
           WHEN MAX(lhp_sv.DiemTKHP) IS NULL THEN N'Chưa đăng ký'
           ELSE N'Đã học (rớt)'
       END AS TrangThai
FROM HocPhan hp
LEFT JOIN LopHocPhan lhp ON hp.MaHocPhan = lhp.MaHocPhan
LEFT JOIN LopHocPhan_SinhVien lhp_sv ON lhp.MaLopHocPhan = lhp_sv.MaLopHocPhan AND lhp_sv.MaSinhVien = '201200085'
GROUP BY hp.MaHocPhan, hp.TenHocPhan
HAVING MAX(lhp_sv.DiemTKHP) IS NULL OR MAX(lhp_sv.DiemTKHP) < 4;

--47. Tính điểm tích lũy của sinh viên có mã '201200085' biết rằng:

--Điểm Tích lũy =
--∑ DiemTKHPi ∗ SoTinChii
--n i=1
--∑ SoTinChii
--n i=1

--Trong đó: DiemTKHP là điểm tổng kết học phần cao nhất của một học phần (ví dụ sinh
--viên học một lần có DiemTKHP là 3, một lần khác là 5 thì lấy điểm 5 cho việc tính điểm
--trung bình)n là số các học phần mà sinh viên đã học
--48. Đưa ra danh sách điểm tích lũy của các sinh viên lớp có tên CÔNG NGHỆ THÔNG
--TIN CHẤT LƯỢNG CAO VIỆT - ANH 2 của khóa 62.
--49. Đưa ra danh sách 10 sinh viên có điểm tích lũy cao nhất khóa 61.
--50. Đưa ra danh sách sinh viên đạt học bổng gồm 5 sinh viên có điểm tích lũy cao nhất
--ở mỗi lớp.
--51. Cập nhật lần học cho bảng LopHocPhan_SinhVien (lần học dựa theo thời gian học,
--cùng một học phần, học sau sẽ có lần học cao hơn lần học trước)