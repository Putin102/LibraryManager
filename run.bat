
@echo off
cls
echo ---------------------------------------------------
echo         BIEN DICH CHUONG TRINH QUAN LY THU VIEN
echo ---------------------------------------------------
echo.
echo Dang bien dich cac file .cpp...

REM Lenh nay se gom tat ca cac file .cpp lai va tao ra file QuanLyThuVien.exe
g++ main.cpp QuanLyThuVien.cpp Sach.cpp PhieuMuon.cpp Helper.cpp -o QuanLyThuVien.exe -std=c++17 -Wall

REM Kiem tra xem bien dich co thanh cong khong (errorlevel = 0 la thanh cong)
if %errorlevel% neq 0 (
    echo.
    echo *** LOI BIEN DICH! ***
    echo Kiem tra lai code hoac dam bao ban da cai dat g++ (MinGW).
    goto end
)

echo.
echo Bien dich thanh cong!
echo.
echo ---------------------------------------------------
echo         KHOI CHAY CHUONG TRINH
echo ---------------------------------------------------
echo.

REM Chay file .exe vua duoc tao ra
QuanLyThuVien.exe

echo.
echo ---------------------------------------------------
echo Chuong trinh da ket thuc. Nhan phim bat ky de dong...
echo ---------------------------------------------------

:end
pause