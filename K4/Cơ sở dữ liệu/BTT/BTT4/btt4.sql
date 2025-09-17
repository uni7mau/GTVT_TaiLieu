USE BTT4

SELECT * FROM DSSinhVien
SELECT * FROM KetQua
SELECT * FROM DMMonHoc
SELECT * FROM DMKhoa

--1. Cho biết những sinh viên thi lại trên 2 lần.

SELECT sv.MaSV, sv.HoSV, sv.TenSV, COUNT(*) AS SoLanThiLai
FROM KetQua kq
JOIN DSSinhVien sv ON kq.MaSV = sv.MaSV
GROUP BY sv.MaSV, sv.HoSV, sv.TenSV
HAVING COUNT(*) > 2

--2. Cho biết những sinh viên nam có điểm trung bình lần 1 trên 7.0

SELECT sv.MaSV, sv.HoSV, sv.TenSV, AVG(kq.Diem) AS DiemTrungBinh
FROM KetQua kq
JOIN DSSinhVien sv ON kq.MaSV = sv.MaSV
WHERE sv.Phai = 'Nam' AND kq.LanThi = 1
GROUP BY sv.MaSV, sv.HoSV, sv.TenSV
HAVING AVG(kq.Diem) > 7

--3. Cho biết danh sách các sinh viên rớt trên 2 môn ở lần thi 1.

SELECT sv.MaSV, sv.HoSV, sv.TenSV, COUNT(*) AS SoMonRot
FROM KetQua kq
JOIN DSSinhVien sv ON kq.MaSV = sv.MaSV
WHERE kq.LanThi = 1 AND kq.Diem < 4
GROUP BY sv.MaSV, sv.HoSV, sv.TenSV
HAVING COUNT(*) > 2

--4. Cho biết danh sách những khoa có nhiều hơn 2 sinh viên nam

SELECT k.MaKhoa, k.TenKhoa, COUNT(sv.MaSV) AS SoLuongSinhVienNam
FROM DMKhoa k
JOIN DSSinhVien sv ON k.MaKhoa = sv.MaKhoa
WHERE sv.Phai = 'Nam'
GROUP BY k.MaKhoa, k.TenKhoa
HAVING COUNT(sv.MaSV) > 2

--5. Cho biết những khoa có 2 sinh đạt học bổng từ 200.000 đến 300.000.

SELECT k.MaKhoa, k.TenKhoa
FROM DMKhoa k
JOIN DSSinhVien sv ON k.MaKhoa = sv.MaKhoa
WHERE sv.HocBong >= 200000 AND sv.HocBong < 300000
GROUP BY k.MaKhoa, k.TenKhoa
HAVING COUNT(sv.MaSV) = 2

--6. Cho biết số lượng sinh viên đậu và số lượng sinh viên rớt của từng môn trong lần thi 1.

SELECT
    mh.TenMH,
    SUM(CASE WHEN kq.Diem >= 5 THEN 1 ELSE 0 END) AS SoSinhVienDau,
    SUM(CASE WHEN kq.Diem < 5 THEN 1 ELSE 0 END) AS SoSinhVienRot
FROM KetQua kq
JOIN DMMonHoc mh ON kq.MaMH = mh.MaMH
WHERE kq.LanThi = 1
GROUP BY mh.TenMH

--7. Cho biết sinh viên nào có học bổng cao nhất.

SELECT sv.MaSV, sv.HoSV, sv.TenSV, sv.HocBong
FROM DSSinhVien sv
WHERE sv.HocBong = (
          SELECT MAX(sv2.HocBong)
          FROM DSSinhVien sv2
      )

--8. Cho biết sinh viên nào có điểm thi lần 1 môn cơ sở dữ liệu cao nhất.

SELECT sv.MaSV, sv.HoSV, sv.TenSV, kq.Diem
FROM DSSinhVien sv
JOIN KetQua kq ON sv.MaSV = kq.MaSV
WHERE kq.LanThi = 1 AND kq.Diem = (
	SELECT MAX(kq2.Diem)
	FROM KetQua kq2
	JOIN DMMonHoc mh ON kq2.MaMH = mh.MaMH
	WHERE mh.TenMH = N'Cơ sở dữ liệu'
)

--9. Cho biết sinh viên khoa anh văn có tuổi lớn nhất.

SELECT TOP 1 sv.MaSV, sv.HoSV, sv.TenSV, sv.NgaySinh
FROM DSSinhVien sv
JOIN DMKhoa k ON sv.MaKhoa = k.MaKhoa
WHERE k.TenKhoa = N'Anh Văn'
ORDER BY sv.NgaySinh ASC

--10. Cho biết khoa nào có đông sinh viên nhất.

SELECT TOP 1 k.TenKhoa, COUNT(sv.MaSV) AS SoLuongSinhVien
FROM DSSinhVien sv
JOIN DMKhoa k ON sv.MaKhoa = k.MaKhoa
GROUP BY k.TenKhoa
ORDER BY COUNT(sv.MaSV) DESC

--11. Cho biết khoa nào có đông nữ nhất.

SELECT TOP 1 k.TenKhoa, COUNT(sv.MaSV) AS SoLuongSinhVien
FROM DSSinhVien sv
JOIN DMKhoa k ON sv.MaKhoa = k.MaKhoa
WHERE sv.Phai = N'Nữ'
GROUP BY k.TenKhoa
ORDER BY COUNT(sv.MaSV) DESC

--12. Cho biết môn nào có nhiều sinh viên rớt lần 1 nhiều nhất.

SELECT mh.MaMH, mh.TenMH, COUNT(DISTINCT kq.MaSV) AS SoSinhVienRot
FROM KetQua kq
JOIN DMMonHoc mh ON kq.MaMH = mh.MaMH
WHERE kq.LanThi = 1 AND kq.Diem < 4
GROUP BY mh.MaMH, mh.TenMH
HAVING COUNT(DISTINCT kq.MaSV) = (SELECT MAX(svr)
                                    FROM (SELECT COUNT(DISTINCT kq_sub.MaSV) AS svr
                                          FROM KetQua kq_sub
                                          WHERE kq_sub.LanThi = 1 AND kq_sub.Diem < 4
                                          GROUP BY kq_sub.MaMH) AS sub)

--13. Cho biết sinh viên không học khoa anh văn có điểm thi môn văn phạm lớn hơn điểm thi văn phạm của sinh
--viên học khoa anh văn.

SELECT sv.MaSV, sv.HoSV, sv.TenSV
FROM DSSinhVien sv
JOIN KetQua kq ON sv.MaSV = kq.MaSV
JOIN DMMonHoc mh ON kq.MaMH = mh.MaMH
WHERE sv.MaKhoa <> 'AV' AND mh.TenMH = N'Văn Phạm' AND kq.Diem > (SELECT MAX(kq_av.Diem)
                    FROM DSSinhVien sv_av
                    JOIN KetQua kq_av ON sv_av.MaSV = kq_av.MaSV
                    JOIN DMMonHoc mh_av ON kq_av.MaMH = mh_av.MaMH
                    WHERE sv_av.MaKhoa = 'AV' AND mh_av.TenMH = N'Văn Phạm')

--14. Cho biết sinh viên có nơi sinh cùng với Hải.

SELECT sv2.MaSV, sv2.HoSV, sv2.TenSV
FROM DSSinhVien sv1
JOIN DSSinhVien sv2 ON sv1.NoiSinh = sv2.NoiSinh
WHERE sv1.TenSV = N'Hải' AND sv2.TenSV <> N'Hải'

--15. Cho biết những sinh viên nào có học bổng lớn hơn tất cả học bổng của sinh viên thuộc khoa anh văn

SELECT sv.MaSV, sv.HoSV, sv.TenSV, sv.HocBong
FROM DSSinhVien sv
JOIN DMKhoa k ON sv.MaKhoa = k.MaKhoa
WHERE k.MaKhoa <> 'AV' AND sv.HocBong > ALL (SELECT sv_av.HocBong
                    FROM DSSinhVien sv_av
					JOIN DMKhoa k2 ON sv_av.MaKhoa = k2.MaKhoa
					WHERE sv_av.HocBong IS NOT NULL AND k2.MaKhoa = 'AV')

--16. Cho biết những sinh viên có học bổng lớn hơn bất kỳ học bổng của sinh viên học khóa anh văn

SELECT sv.MaSV, sv.HoSV, sv.TenSV, sv.HocBong
FROM DSSinhVien sv
JOIN DMKhoa k ON sv.MaKhoa = k.MaKhoa
WHERE k.MaKhoa <> 'AV' AND sv.HocBong > (SELECT MAX(sv_av.HocBong)
                    FROM DSSinhVien sv_av
					JOIN DMKhoa k2 ON sv_av.MaKhoa = k2.MaKhoa
                    WHERE k2.MaKhoa = 'AV')

--17. Cho biết sinh viên nào có điểm thi môn cơ sở dữ liệu lần 2 lớn hơn tất cả điểm thi lần 1 môn cơ sở dữ
--liệu của những sinh viên khác.

SELECT sv.MaSV, sv.HoSV, sv.TenSV
FROM DSSinhVien sv
JOIN KetQua kq2 ON sv.MaSV = kq2.MaSV
WHERE kq2.MaMH = '01' AND kq2.LanThi = 2 AND kq2.Diem > ALL (SELECT kq1.Diem
                        FROM KetQua kq1
                        WHERE kq1.MaMH = '01' AND kq1.LanThi = 1 AND kq1.MaSV <> sv.MaSV)

--18. Cho biết những sinh viên đạt điểm cao nhất trong từng môn.

WITH MaxDiemMonHoc AS (
    SELECT MaMH, MAX(Diem) AS MaxDiem
    FROM KetQua
    GROUP BY MaMH
)
SELECT mh.TenMH, sv.HoSV, sv.TenSV, kq.Diem
FROM KetQua kq
JOIN MaxDiemMonHoc mdmh ON kq.MaMH = mdmh.MaMH AND kq.Diem = mdmh.MaxDiem
JOIN DSSinhVien sv ON kq.MaSV = sv.MaSV
JOIN DMMonHoc mh ON kq.MaMH = mh.MaMH

--19. Cho biết những khoa không có sinh viên học.

SELECT k.MaKhoa, k.TenKhoa, COUNT(sv.MaSV) AS SoLuongSinhVien
FROM DMKhoa k
JOIN DSSinhVien sv ON k.MaKhoa = sv.MaKhoa
GROUP BY k.MaKhoa, k.TenKhoa
HAVING COUNT(sv.MaSV) = 0

--20. Cho biết sinh viên chưa thi môn cơ sở dữ liệu.

SELECT sv.MaSV, sv.HoSV, sv.TenSV
FROM DSSinhVien sv
WHERE sv.MaSV NOT IN (SELECT kq.MaSV
                      FROM KetQua kq
                      WHERE kq.MaMH = '01')

--21. Cho biết sinh viên nào không thi lần 1 mà có dự thi lần 2.

SELECT DISTINCT sv.MaSV, sv.HoSV, sv.TenSV
FROM DSSinhVien sv
WHERE EXISTS (SELECT 1
              FROM KetQua kq2
              WHERE kq2.MaSV = sv.MaSV AND kq2.LanThi = 2)
  AND NOT EXISTS (SELECT 1
                  FROM KetQua kq1
                  WHERE kq1.MaSV = sv.MaSV AND kq1.LanThi = 1)

--22. Cho biết môn nào không có sinh viên khoa anh văn học.

SELECT mh.TenMH
FROM DMMonHoc mh
WHERE mh.MaMH NOT IN (SELECT DISTINCT kq.MaMH
                      FROM KetQua kq
                      JOIN DSSinhVien sv ON kq.MaSV = sv.MaSV
                      WHERE sv.MaKhoa = 'AV')

--23. Cho biết những sinh viên khoa anh văn chưa học môn văn phạm.

SELECT sv.MaSV, sv.HoSV, sv.TenSV
FROM DSSinhVien sv
JOIN DMKhoa k ON sv.MaKhoa = k.MaKhoa
WHERE k.TenKhoa = N'Anh Văn' AND sv.MaSV NOT IN (SELECT kq.MaSV
                      FROM KetQua kq
                      WHERE kq.MaMH = '05')

--24. Cho biết những sinh viên không rớt môn nào.

SELECT sv.MaSV, sv.HoSV, sv.TenSV
FROM DSSinhVien sv
WHERE sv.MaSV NOT IN (SELECT DISTINCT kq.MaSV
                      FROM KetQua kq
                      WHERE kq.Diem < 4)

--25. Cho biết những sinh viên học khoa anh văn có học bổng và những sinh viên chưa bao giờ rớt.

SELECT sv.MaSV, sv.HoSV, sv.TenSV
FROM DSSinhVien sv
JOIN DMKhoa k ON sv.MaKhoa = k.MaKhoa
WHERE k.TenKhoa = N'Anh Văn' AND sv.HocBong IS NOT NULL AND sv.HocBong > 0 AND sv.MaSV NOT IN (SELECT kq.MaSV
																							   FROM KetQua kq 
																							   WHERE kq.Diem < 4)

--26. Cho biết khoa nào có đông sinh viên nhận học bổng nhất và khoa nào khoa nào có ít sinh viên nhận học
--bổng nhất.

SELECT TOP 1 k.MaKhoa, k.TenKhoa, COUNT(*) AS SoLuongSinhVienHocBong
FROM DSSinhVien sv
JOIN DMKhoa k ON sv.MaKhoa = k.MaKhoa
WHERE sv.HocBong IS NOT NULL AND sv.HocBong > 0
GROUP BY k.MaKhoa, k.TenKhoa
ORDER BY SoLuongSinhVienHocBong DESC

SELECT TOP 1 k.MaKhoa, k.TenKhoa, COUNT(*) AS SoLuongSinhVienHocBong
FROM DSSinhVien sv
JOIN DMKhoa k ON sv.MaKhoa = k.MaKhoa
WHERE sv.HocBong IS NOT NULL AND sv.HocBong > 0
GROUP BY k.MaKhoa, k.TenKhoa
ORDER BY SoLuongSinhVienHocBong ASC

--27. Cho biết 3 sinh viên có học nhiều môn nhất.

SELECT TOP 3 sv.MaSV, sv.HoSV, sv.TenSV, COUNT(DISTINCT kq.MaMH) AS SoMonHoc
FROM DSSinhVien sv
JOIN KetQua kq ON sv.MaSV = kq.MaSV
GROUP BY sv.MaSV, sv.HoSV, sv.TenSV

--28. Cho biết những môn được tất cả các sinh viên theo học.

SELECT mh.TenMH
FROM DMMonHoc mh
JOIN KetQua kq ON mh.MaMH = kq.MaMH
GROUP BY mh.TenMH
HAVING COUNT(DISTINCT kq.MaSV) = (SELECT COUNT(*) FROM DSSinhVien)

--29. Cho biết những sinh viên học những môn giống sinh viên có mã số A02 học.

SELECT sv.MaSV, sv.HoSV, sv.TenSV
FROM DSSinhVien sv
WHERE sv.MaSV <> 'A02'
  AND EXISTS (SELECT kq_other.MaMH
                  FROM KetQua kq_other
                  WHERE kq_other.MaSV = sv.MaSV AND kq_other.MaMH IN (SELECT kq_a02.MaMH
                                              FROM KetQua kq_a02
                                              WHERE kq_a02.MaSV = 'A02'))

--30. Cho biết những sinh viên học những môn bằng đúng những môn mà sinh viên A02 học.

SELECT sv.MaSV, sv.HoSV, sv.TenSV
FROM DSSinhVien sv
WHERE sv.MaSV <> 'A02'
  AND NOT EXISTS (SELECT kq_other.MaMH
                  FROM KetQua kq_other
                  WHERE kq_other.MaSV = sv.MaSV AND kq_other.MaMH NOT IN (SELECT kq_a02.MaMH --Môn học của curr không nằm trong môn học của a02
                                              FROM KetQua kq_a02
                                              WHERE kq_a02.MaSV = 'A02'))
  AND NOT EXISTS (SELECT kq_a02.MaMH
                  FROM KetQua kq_a02
                  WHERE kq_a02.MaSV = 'A02' AND kq_a02.MaMH NOT IN (SELECT kq_other.MaMH --Môn học của a02 không nằm trong môn học của curr
                                              FROM KetQua kq_other
                                              WHERE kq_other.MaSV = sv.MaSV))

--31. Tạo một bảng mới tên sinhvien-ketqua: gồm: MASV, HoSV, TenSV, SoMonHoc. Sau đó Thêm dữ liệu
--vào bảng này dựa vào dữ liệu đã có.

CREATE TABLE [dbo].[sinhvien-ketqua](
	[MASV] [char](3) NOT NULL,
	[HoSV] [nvarchar](15) NOT NULL,
	[TenSV] [nvarchar](7) NOT NULL,
	[SoMonHoc] [int] NULL,
PRIMARY KEY CLUSTERED ([MASV] ASC))
GO

INSERT INTO [dbo].[sinhvien-ketqua] ([MASV], [HoSV], [TenSV], [SoMonHoc])
SELECT sv.MaSV, sv.HoSV, sv.TenSV, COUNT(DISTINCT kq.MaMH) AS SoMonHoc
FROM [dbo].[DSSinhVien] sv
LEFT JOIN [dbo].[KetQua] kq ON sv.MaSV = kq.MaSV
GROUP BY sv.MaSV, sv.HoSV, sv.TenSV;
GO

SELECT * FROM [sinhvien-ketqua]

--32. Thêm vào bảng khoa cột Siso, cập nhật sỉ số vào khoa từ dữ liệu sinh viên.

ALTER TABLE DMKhoa
ADD SiSo INT

UPDATE DMKhoa
SET SiSo = (
    SELECT COUNT(*)
    FROM DSSinhVien sv
    WHERE sv.MaKhoa = DMKhoa.MaKhoa
)

SELECT * FROM DMKhoa

--33. Tăng thêm 1 điểm cho các sinh viên rớt lần 2. Nhưng chỉ tăng tối đa là 5 điểm

UPDATE KetQua
SET Diem = CASE
    WHEN Diem < 5 AND LanThi = 2 THEN
        CASE
            WHEN Diem + 1 > 5 THEN 5
            ELSE Diem + 1
        END
    ELSE Diem
END

SELECT * FROM KetQua WHERE LanThi = 2

--34. Tăng học bổng lên 100000 cho những sinh viên có điểm trung bình là 6.5 trở lên

WITH DiemTrungBinh AS (
    SELECT kq.MaSV, AVG(kq.Diem) AS DTB
    FROM KetQua kq
    GROUP BY kq.MaSV
    HAVING AVG(kq.Diem) >= 6.5
)
UPDATE sv
SET HocBong = ISNULL(sv.HocBong, 0) + 100000
FROM DSSinhVien sv
JOIN DiemTrungBinh dtb ON sv.MaSV = dtb.MaSV

SELECT * FROM DSSinhVien

--35. Thiết lập học bổng bằng 0 cho những sinh viên thi hai môn rớt ở lần 1

WITH Thi2Rot1 AS (
    SELECT kq.MaSV, COUNT(kq.MaSV) AS SoLanThiRot
    FROM KetQua kq
	WHERE kq.Diem < 4 AND kq.LanThi = 1
    GROUP BY kq.MaSV
    HAVING COUNT(kq.MaSV) = 2
)
UPDATE sv
SET HocBong = 0
FROM DSSinhVien sv
JOIN Thi2Rot1 t2r1 ON sv.MaSV = t2r1.MaSV

SELECT * FROM DSSinhVien

--36. Xoá tất cả những sinh viên chưa dự thi môn nào.

DELETE FROM DSSinhVien
WHERE NOT EXISTS (SELECT 1 FROM KetQua WHERE KetQua.MaSV = DSSinhVien.MaSV);

SELECT * FROM DSSinhVien

--37. Xóa những môn mà không có sinh viên học.

DELETE FROM DMMonHoc
WHERE NOT EXISTS (SELECT 1 FROM KetQua WHERE KetQua.MaMH = DMMonHoc.MaMH);

SELECT * FROM [dbo].[DMMonHoc]

--38. Danh sách sinh viên không bi rớt môn nào

SELECT sv.MaSV, sv.HoSV, sv.TenSV
FROM DSSinhVien sv
WHERE sv.MaSV NOT IN (SELECT DISTINCT kq.MaSV
                      FROM KetQua kq
                      WHERE kq.Diem < 4)

--39. Danh sách sinh viên học môn văn phạm và môn cơ sở dữ liệu

SELECT DISTINCT sv.MaSV, sv.HoSV, sv.TenSV
FROM DSSinhVien sv
WHERE sv.MaSV IN (SELECT sv.MaSV
              FROM KetQua kq
              WHERE kq.MaSV = sv.MaSV AND kq.MaMH = '05')
  AND sv.MaSV IN (SELECT sv.MaSV
              FROM KetQua kq
              WHERE kq.MaSV = sv.MaSV AND kq.MaMH = '01')

--40. Trong mỗi sinh viên cho biết môn có điểm thi lớn nhất. Thông tin gồm: mã sinh viên, tên sinh viên, tên
--môn, điểm.

WITH MaxDiemSinhVien AS (
    SELECT MaSV, MAX(Diem) AS MaxDiem
    FROM KetQua
    GROUP BY MaSV
)
SELECT sv.MaSV, sv.TenSV, mh.TenMH, kq.Diem
FROM DSSinhVien sv
JOIN KetQua kq ON sv.MaSV = kq.MaSV
JOIN MaxDiemSinhVien mdsv ON sv.MaSV = mdsv.MaSV AND kq.Diem = mdsv.MaxDiem
JOIN DMMonHoc mh ON kq.MaMH = mh.MaMH

--41. Danh sách sinh viên: Không rớt lần 1 hoặc không học môn văn phạm

SELECT DISTINCT sv.MaSV, sv.HoSV, sv.TenSV
FROM DSSinhVien sv
WHERE NOT EXISTS (SELECT 1
              FROM KetQua kq
              WHERE kq.MaSV = sv.MaSV AND kq.LanThi = 1 AND kq.Diem < 4)
  OR NOT EXISTS (SELECT 1
              FROM KetQua kq
              WHERE kq.MaSV = sv.MaSV AND kq.MaMH = '05')

--42. Danh sách những sinh viên khoa có 2 sinh viên nữ trở lên

SELECT sv.MaSV, sv.HoSV, sv.TenSV, k.TenKhoa
FROM DSSinhVien sv
JOIN DMKhoa k ON sv.MaKhoa = k.MaKhoa
WHERE sv.MaKhoa IN (SELECT knu.MaKhoa
                    FROM DSSinhVien svnu
                    JOIN DMKhoa knu ON svnu.MaKhoa = knu.MaKhoa
                    WHERE svnu.Phai = N'Nữ'
                    GROUP BY knu.MaKhoa
                    HAVING COUNT(*) >= 2)

--43. Cho biết những nơi nào có hơn 2 sinh viên đang theo học tại trường.

SELECT NoiSinh, COUNT(*) AS SoLuongSinhVien
FROM DSSinhVien
GROUP BY NoiSinh
HAVING COUNT(*) > 2

--44. Cho biết những môn nào có trên 3 sinh viên dự thi.

SELECT mh.TenMH, COUNT(DISTINCT kq.MaSV) AS SoSinhVienDuThi
FROM DMMonHoc mh
JOIN KetQua kq ON mh.MaMH = kq.MaMH
GROUP BY mh.TenMH
HAVING COUNT(DISTINCT kq.MaSV) > 3