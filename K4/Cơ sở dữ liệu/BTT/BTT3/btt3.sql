USE BTT3

SELECT * FROM DSSinhVien

--1. Liệt kê danh sách sinh viên, gồm các thông tin sau: Mã sinh viên, Họ sinh viên, Tên sinh
--viên, Học bổng. Danh sách sẽ được sắp xếp theo thứ tự Mã sinh viên tăng dần.

SELECT MaSV, HoSV, TenSV, HocBong
FROM DSSinhVien
ORDER BY MaSV

--2. Danh sách các sinh viên gồm thông tin sau: Mã sinh viên, họ tên sinh viên, Phái, Ngày sinh.
--Danh sách sẽ được sắp xếp theo thứ tự Nam/Nữ.

SELECT MaSV, HoSV, Phai, NgaySinh
FROM DSSinhVien
ORDER BY (CASE Phai
WHEN 'NU' THEN 0
WHEN 'NAM' THEN 1
END) DESC

--3. Thông tin các sinh viên gồm: Họ tên sinh viên, Ngày sinh, Học bổng. Thông tin sẽ được sắp
--xếp theo thứ tự Ngày sinh tăng dần và Học bổng giảm dần.

SELECT HoSV, TenSV, NgaySinh, HocBong
FROM DSSinhVien
ORDER BY NgaySinh ASC, HocBong DESC

--4. Liệt kê các sinh viên có học bổng từ 150,000 trở lên và sinh ở Hà Nội, gồm các thông tin:
--Họ tên sinh viên, Mã khoa, Nơi sinh, Học bổng.

SELECT HoSV, TenSV, MaKhoa, NoiSinh, HocBong
FROM DSSinhVien
WHERE HocBong >= 150000 AND NoiSinh = N'Hà Nội'

--5. Danh sách những sinh viên có học bổng từ 80.000 đến 150.000, gồm các thông tin: Mã sinh
--viên, Ngày sinh, Phái, Mã khoa.

SELECT MaSV, NgaySinh, Phai, MaKhoa
FROM DSSinhVien
WHERE HocBong BETWEEN 80000 and 150000

--6. Cho biết những môn học có số tiết lớn hơn 30 và nhỏ hơn 45, gồm các thông tin: Mã môn
--học, Tên môn học, Số tiết.

SELECT MaMH, TenMH, SoTiet
FROM DMMonHoc
WHERE SoTiet > 30 AND SoTiet < 45

--7. Danh sách những sinh viên có tuổi từ 20 đến 25, thông tin gồm: Họ tên sinh viên, Tuổi, Tên
--khoa.

SELECT HoSV, TenSV, (DATEDIFF(YEAR, NgaySinh, GETDATE()) - 
        CASE 
            WHEN (MONTH(NgaySinh) > MONTH(GETDATE())) OR 
                 (MONTH(NgaySinh) = MONTH(GETDATE()) AND DAY(NgaySinh) > DAY(GETDATE())) 
            THEN 1 
            ELSE 0 
        END) AS Tuoi, 
		MaKhoa
FROM DSSinhVien
WHERE (DATEDIFF(YEAR, NgaySinh, GETDATE()) - 
        CASE 
            WHEN (MONTH(NgaySinh) > MONTH(GETDATE())) OR 
                 (MONTH(NgaySinh) = MONTH(GETDATE()) AND DAY(NgaySinh) > DAY(GETDATE())) 
            THEN 1 
            ELSE 0 
        END) BETWEEN 20 AND 25

--8. Cho biết thông tin về mức học bổng của các sinh viên, gồm: Mã sinh viên, Phái, Mã khoa,
--Mức học bổng. Trong đó, mức học bổng sẽ hiển thị là “Học bổng cao” nếu giá trị của field
--học bổng lớn hơn 500,000 và ngược lại hiển thị là “Mức trung bình”

SELECT MaSV, Phai, MaKhoa,
		CASE 
			WHEN HocBong > 500000 THEN N'Học bổng cao'
			ELSE N'Mức trung bình'
		END 
		AS MucHocBong
FROM DSSinhVien

--9. Cho biết tổng số sinh viên của toàn trường

SELECT COUNT(*) AS TongSinhVien
FROM DSSinhVien

--10. Cho biết tổng sinh viên và tổng sinh viên nữ.

SELECT COUNT(*) AS TongSinhVien, COUNT(CASE WHEN Phai = N'Nữ' THEN 1 ELSE NULL END) AS TongSinhVienNu
FROM DSSinhVien

--11. Cho biết tổng số sinh viên của từng khoa.

SELECT k.TenKhoa, COUNT(s.MaSV) AS TongSoSinhVien
FROM DMKhoa AS k LEFT JOIN DSSinhVien AS s 
ON k.MaKhoa = s.MaKhoa
GROUP BY k.TenKhoa

--12. Cho biết số lượng sinh viên học từng môn.

SELECT m.TenMH, COUNT(k.MaMH) as TongSoSinhVien
FROM DMMonHoc AS m LEFT JOIN KetQua AS k
ON m.MaMH = k.MaMH
GROUP BY m.TenMH

--13. Cho biết số lượng môn học mà sinh viên đã học(tức tổng số môn học có trong bảng kq)

SELECT COUNT(DISTINCT MaMH) AS SoLuongMonHocDaHoc
FROM KetQua

--14. Cho biết tổng số học bổng của mỗi khoa.

SELECT k.TenKhoa, SUM(s.HocBong) AS TongHocBong
FROM DMKhoa AS k LEFT JOIN DSSinhVien AS s 
ON k.MaKhoa = s.MaKhoa
GROUP BY k.TenKhoa

--15. Cho biết học bổng cao nhất của mỗi khoa.

SELECT k.TenKhoa, MAX(s.HocBong) AS HocBongCaoNhat
FROM DMKhoa AS k LEFT JOIN DSSinhVien s 
ON k.MaKhoa = s.MaKhoa
GROUP BY k.TenKhoa

--16. Cho biết tổng số sinh viên nam và tổng số sinh viên nữ của mỗi khoa.

SELECT k.TenKhoa, SUM(CASE WHEN s.Phai = N'Nữ' THEN 1 ELSE 0 END) AS TongSinhVienNu, SUM(CASE WHEN s.Phai = 'Nam' THEN 1 ELSE 0 END) AS TongSinhVienNam
FROM DMKhoa AS k LEFT JOIN DSSinhVien AS s 
ON k.MaKhoa = s.MaKhoa
GROUP BY k.TenKhoa

--17. Cho biết những năm sinh nào có 2 sinh viên đang theo học tại trường.

SELECT YEAR(NgaySinh) AS NamSinh, COUNT(*) AS SoLuongSinhVien
FROM DSSinhVien
GROUP BY YEAR(NgaySinh)
HAVING COUNT(*) = 2

--18. Cho biết những sinh viên thi lại trên 2 lần.

SELECT MaSV, COUNT(LanThi) AS SoLanThi
FROM KetQua
GROUP BY MaSV
HAVING COUNT(LanThi) > 2

--19. Đưa ra điểm trung bình của sinh viên có mã ‘A06’

SELECT MaSV, AVG(Diem) AS DiemTrungBinh
FROM KetQua
WHERE MaSV = 'A06'
GROUP BY MaSV

--20. Thống kê số học sinh học cho mỗi môn học

SELECT m.TenMH, COUNT(k.MaMH) as TongSoSinhVien
FROM DMMonHoc AS m LEFT JOIN KetQua AS k
ON m.MaMH = k.MaMH
GROUP BY m.TenMH

--21. Đưa ra danh sách sinh viên gồm mã sinh viên, họ và tên, ngày sinh, tên khoa học, điểm trung
--bình

SELECT s.MaSV, s.HoSV, s.TenSV, s.NgaySinh, k.TenKhoa, AVG(kq.Diem) AS DiemTrungBinh
FROM DSSinhVien s
JOIN DMKhoa k 
ON s.MaKhoa = k.MaKhoa
LEFT JOIN KetQua kq
ON s.MaSV = kq.MaSV
GROUP BY s.MaSV, s.HoSV, s.TenSV, s.NgaySinh, k.TenKhoa

--22. Đưa ra danh sách sinh viên xuất sắc gồm mã sinh viên, họ và tên, ngày sinh, tên khoa học,
--điểm trung bình với điểm trung bình >= 9.0

SELECT s.MaSV, s.HoSV, s.TenSV, s.NgaySinh, k.TenKhoa, AVG(kq.Diem) AS DiemTrungBinh
FROM DSSinhVien s
JOIN DMKhoa k 
ON s.MaKhoa = k.MaKhoa
LEFT JOIN KetQua kq 
ON s.MaSV = kq.MaSV
GROUP BY s.MaSV, s.HoSV, s.TenSV, s.NgaySinh, k.TenKhoa
HAVING AVG(kq.Diem) >= 9.0

--23. Cho biết thông tin của các sinh viên, gồm: Mã sinh viên,tên sinh viên, Phái, Mã khoa, Điểm
--lần 1 môn có mã 01 (nếu có).

SELECT s.MaSV, s.HoSV, s.TenSV, s.Phai, s.MaKhoa, kq.Diem
FROM DSSinhVien s
LEFT JOIN KetQua kq 
ON s.MaSV = kq.MaSV AND kq.MaMH = '01' AND kq.LanThi = 1

--24. Thêm trường TinhTrang (tình trạng) vào bảng kết quả. Cập nhật dữ liệu cho trường này biết
--rằng nếu điểm trung bình (điểm trung bình được tính như câu 2.3) <4 ghi 0, từ 4 đến dưới
--5.5 ghi 1, còn lại không ghi (null).

ALTER TABLE KetQua
ADD TinhTrang INT

UPDATE KetQua
SET TinhTrang = 
    CASE 
        WHEN Diem < 4 THEN 0
        WHEN Diem >= 4 AND Diem < 5.5 THEN 1
        ELSE NULL
    END

SELECT * FROM KetQua

--25. Xoá tất cả những sinh viên chưa dự thi môn nào.

DELETE FROM DSSinhVien
WHERE MaSV NOT IN (
    SELECT DISTINCT MaSV 
    FROM KetQua
)

SELECT * FROM DSSinhVien

--26. Xóa những môn mà không có sinh viên học.

DELETE FROM DMMonHoc
WHERE MaMH NOT IN (
    SELECT DISTINCT MaMH 
    FROM KetQua
)

SELECT * FROM DMMonHoc

--27. Thêm vào bảng khoa cột Siso, cập nhật sỉ số vào khoa từ dữ liệu sinh viên.

ALTER TABLE DMKhoa
ADD SiSo INT

UPDATE DMKhoa
SET SiSo = (
    SELECT COUNT(*)
    FROM DSSinhVien s
    WHERE s.MaKhoa = DMKhoa.MaKhoa
)

SELECT * FROM DMKhoa

--28. Tăng thêm 1 điểm cho các sinh viên vớt lần 2. Nhưng chỉ tăng tối đa là 5 điểm

UPDATE KetQua
SET Diem = 
    CASE 
        WHEN Diem + 1 > 5 THEN 5
        ELSE Diem + 1
    END
WHERE LanThi = 2

SELECT * FROM KetQua

--29. Tăng học bổng lên 100000 cho những sinh viên có điểm trung bình là 6.5 trở lên

UPDATE DSSinhVien
SET HocBong = HocBong + 100000
WHERE MaSV IN (
    SELECT MaSV
    FROM (
        SELECT MaSV, AVG(Diem) AS DiemTrungBinh
        FROM KetQua
        GROUP BY MaSV
        HAVING AVG(Diem) >= 6.5
    ) AS Temp
)

SELECT * FROM DSSinhVien

--30. Thiết lập học bổng bằng 0 cho những sinh viên thi hai môn rớt ở lần 1

UPDATE DSSinhVien
SET HocBong = 0
WHERE MaSV IN (
    SELECT MaSV
    FROM KetQua
    WHERE LanThi = 1 AND Diem < 5
    GROUP BY MaSV
    HAVING COUNT(MaMH) >= 2
)

SELECT * FROM DSSinhVien