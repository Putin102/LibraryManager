
#pragma once
#include <iostream>
#include <string>

class PhieuMuon {
private:
    std::string masinhvien;
    std::string tensinhvien;
    std::string tenSachMuon;
    int soNgayMuon;
public:
    void nhap();

    std::string getMaSinhVien() const { return masinhvien; }
    std::string getTenSinhVien() const { return tensinhvien; }
    std::string getTenSachMuon() const { return tenSachMuon; }
    int getSoNgayMuon() const { return soNgayMuon; }

    void setMaSinhVien(const std::string& msv) { masinhvien = msv; }
    void setTenSinhVien(const std::string& ten) { tensinhvien = ten; }
    void setTenSachMuon(const std::string& tenSach) { tenSachMuon = tenSach; }
    void setSoNgayMuon(int soNgay) { soNgayMuon = soNgay; }
};