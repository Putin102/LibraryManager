
#include <iostream>
#include "QuanLyThuVien.h"
#include "Helper.h"

using namespace std;

int main() {
    
    QuanLyThuVien qltv;

    int luachon;
    bool isRunning = true;

    while (isRunning) {
        cout << "\n--- CHUONG TRINH QUAN LY THU VIEN  ---" << endl;
        cout << "1. Them sach moi (Giao trinh, Tap chi...)" << endl;
        cout << "2. Sua thong tin sach (theo TEN sach)" << endl;
        cout << "3. Hien thi TOAN BO danh sach sach" << endl;
        cout << "4. Tao phieu muon sach" << endl;
        cout << "5. Hien thi danh sach sach DANG DUOC MUON" << endl;
        cout << "6. Xoa sach (theo TEN sach)" << endl;
        cout << "7. Hien thi sinh vien muon QUA HAN" << endl; 
        cout << "0. Thoat chuong trinh (va LUU du lieu)" << endl; 
        
        luachon = laySoNguyenHopLe("Nhap lua chon cua ban: ", 0, 7);

        switch (luachon) {
            case 1: {
                qltv.themSach();
                break;
            }
            case 2: {
                qltv.suaSach();
                break;
            }
            case 3: {
                qltv.hienThiTatCa();
                break;
            }
            case 4: {
                qltv.taoPhieuMuon();
                break;
            }
            case 5: {
                qltv.hienThiSachDangMuon();
                break;
            }
            case 6: {
                qltv.xoaSach();
                break;
            }
            case 7: { 
                qltv.hienThiSachQuaHan();
                break;
            }
            case 0: {
                qltv.ghiFile();
                cout << "Tam biet!" << endl;
                isRunning = false;
                break;
            }
            default: {
                break;
            }
        }
    }
    
    return 0; 
}