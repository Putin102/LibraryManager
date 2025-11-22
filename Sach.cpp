
#include "Sach.h"
#include "Helper.h"
#include <iostream>
#include <string>

using namespace std;

Sach::Sach() : soluong(0) {}
Sach::~Sach() {}

string SachGiaoTrinh::getType() const { return "Sach Giao Trinh"; }

void SachGiaoTrinh::nhap() {
    cout << "Nhap ma sach: ";
    getline(cin, masach);
    cout << "Nhap ten sach: ";
    getline(cin, tensach);
    cout << "Nhap nha xuat ban: ";
    getline(cin, nhaxuatban);
    cout << "Nhap tac gia: ";
    getline(cin, tacgia);
    cout << "Nhap chuyen nganh: ";
    getline(cin, chuyennganh);
    cout << "Nhap tinh trang (Moi, Cu, Tai ban lan 2...): ";
    getline(cin, tinhTrang);
    soluong = laySoNguyenHopLe("Nhap so luong: ", 0);
}

void SachGiaoTrinh::xuat() const {
    cout << "  Loai: " << getType() << endl;
    cout << "  Ma sach: " << masach << endl;
    cout << "  Ten sach: " << tensach << endl;
    cout << "  NXB: " << nhaxuatban << endl;
    cout << "  Tac gia: " << tacgia << endl;
    cout << "  Chuyen nganh: " << chuyennganh << endl;
    cout << "  Tinh trang: " << tinhTrang << endl;
    cout << "  So luong: " << soluong << endl;
}

void SachGiaoTrinh::ghiVaoFile(ofstream& out) const {
    out << masach << endl;
    out << tensach << endl;
    out << nhaxuatban << endl;
    out << tinhTrang << endl;
    out << soluong << endl;
    out << tacgia << endl;
    out << chuyennganh << endl;
}

void SachGiaoTrinh::docTuFile(ifstream& in) {
    string tempSoluong;
    getline(in, masach);
    getline(in, tensach);
    getline(in, nhaxuatban);
    getline(in, tinhTrang);
    getline(in, tempSoluong); soluong = stoi(tempSoluong);
    getline(in, tacgia);
    getline(in, chuyennganh);
}

string TapChi::getType() const { return "Tap Chi"; }

void TapChi::nhap() {
    cout << "Nhap ma tap chi: ";
    getline(cin, masach);
    cout << "Nhap ten tap chi: ";
    getline(cin, tensach);
    cout << "Nhap nha xuat ban: ";
    getline(cin, nhaxuatban);
    cout << "Nhap tinh trang (Moi, Cu...): ";
    getline(cin, tinhTrang);
    soPhatHanh = laySoNguyenHopLe("Nhap so phat hanh: ", 1);
    thangPhatHanh = laySoNguyenHopLe("Nhap thang phat hanh: ", 1, 12);
    soluong = laySoNguyenHopLe("Nhap so luong: ", 0);
}

void TapChi::xuat() const {
    cout << "  Loai: " << getType() << endl;
    cout << "  Ma: " << masach << endl;
    cout << "  Ten: " << tensach << endl;
    cout << "  NXB: " << nhaxuatban << endl;
    cout << "  So phat hanh: " << soPhatHanh << endl;
    cout << "  Thang: " << thangPhatHanh << endl;
    cout << "  Tinh trang: " << tinhTrang << endl;
    cout << "  So luong: " << soluong << endl;
}

void TapChi::ghiVaoFile(ofstream& out) const {
    out << masach << endl;
    out << tensach << endl;
    out << nhaxuatban << endl;
    out << tinhTrang << endl;
    out << soluong << endl;
    out << soPhatHanh << endl;
    out << thangPhatHanh << endl;
}

void TapChi::docTuFile(ifstream& in) {
    string tempSoluong, tempSPH, tempThang;
    getline(in, masach);
    getline(in, tensach);
    getline(in, nhaxuatban);
    getline(in, tinhTrang);
    getline(in, tempSoluong); soluong = stoi(tempSoluong);
    getline(in, tempSPH); soPhatHanh = stoi(tempSPH);
    getline(in, tempThang); thangPhatHanh = stoi(tempThang);
}

string Bao::getType() const { return "Bao"; }

void Bao::nhap() {
    cout << "Nhap ma bao: ";
    getline(cin, masach);
    cout << "Nhap ten bao: ";
    getline(cin, tensach);
    cout << "Nhap nha xuat ban (toa soan): ";
    getline(cin, nhaxuatban);
    cout << "Nhap ngay phat hanh (DD/MM/YYYY): ";
    getline(cin, ngayPhatHanh);
    cout << "Nhap tinh trang (Moi, Cu...): ";
    getline(cin, tinhTrang);
    soluong = laySoNguyenHopLe("Nhap so luong: ", 0);
}

void Bao::xuat() const {
    cout << "  Loai: " << getType() << endl;
    cout << "  Ma: " << masach << endl;
    cout << "  Ten: " << tensach << endl;
    cout << "  Toa soan: " << nhaxuatban << endl;
    cout << "  Ngay phat hanh: " << ngayPhatHanh << endl;
    cout << "  Tinh trang: " << tinhTrang << endl;
    cout << "  So luong: " << soluong << endl;
}

void Bao::ghiVaoFile(ofstream& out) const {
    out << masach << endl;
    out << tensach << endl;
    out << nhaxuatban << endl;
    out << tinhTrang << endl;
    out << soluong << endl;
    out << ngayPhatHanh << endl;
}

void Bao::docTuFile(ifstream& in) {
    string tempSoluong;
    getline(in, masach);
    getline(in, tensach);
    getline(in, nhaxuatban);
    getline(in, tinhTrang);
    getline(in, tempSoluong); soluong = stoi(tempSoluong);
    getline(in, ngayPhatHanh);
}

string SachGiaoKhoa::getType() const { return "Sach Giao Khoa"; }
string SachBaiTap::getType() const { return "Sach Bai Tap"; }