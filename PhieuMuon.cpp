
#include "PhieuMuon.h"
#include "Helper.h"
#include <iostream>

using namespace std;

void PhieuMuon::nhap() {
    cout << "Nhap ma sinh vien: ";
    getline(cin, masinhvien);
    cout << "Nhap ten sinh vien: ";
    getline(cin, tensinhvien);
    cout << "Nhap TEN sach muon: ";
    getline(cin, tenSachMuon);
    soNgayMuon = laySoNguyenHopLe("Nhap so ngay muon: ", 1);
}