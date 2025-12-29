sinhvien = {
    "ten" : input ("Nhap ten:"),
    "diemtoan" :float (input("diem toan:")),
    "diemly" :float (input("diem ly:")),
    "diemhoa" :float (input("diem hoa:"))
}
diemtb=(sinhvien["diemtoan"]+sinhvien["diemly"]+ sinhvien["diemhoa"])/3
print(sinhvien)
print(diemtb)
