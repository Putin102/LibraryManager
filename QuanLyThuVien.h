
#pragma once
#include <vector>
#include <string>
#include <fstream>
#include "Sach.h"
#include "PhieuMuon.h"

class QuanLyThuVien {
private:
    std::vector<Sach*> danhSachSach;
    std::vector<PhieuMuon> danhSachPhieuMuon;

    const std::string FILENAME = "thuvien_data.txt";
    const int SO_NGAY_MUON_TOI_DA = 30;

    Sach* timSachTheoTen(const std::string& tenSach);
    void docFile();

public:
    QuanLyThuVien();
    ~QuanLyThuVien();

    void ghiFile();
    void themSach();
    void suaSach();
    void hienThiTatCa();
    void taoPhieuMuon();
    void hienThiSachDangMuon();
    void xoaSach();
    void hienThiSachQuaHan();
};