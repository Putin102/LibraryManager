
#pragma once
#include <iostream>
#include <string>
#include <fstream>

class Sach {
protected:
    std::string masach;
    std::string tensach;
    std::string nhaxuatban;
    std::string tinhTrang;
    int soluong;

public:
    Sach();
    virtual ~Sach();

    virtual void nhap() =0;
    virtual void xuat() const = 0;
    virtual std::string getType() const = 0;
    virtual void ghiVaoFile(std::ofstream& out) const = 0;
    virtual void docTuFile(std::ifstream& in) = 0;

    std::string getMaSach() const { return masach; }
    std::string getTenSach() const { return tensach; }
    int getSoLuong() const { return soluong; }
    void setSoLuong(int sl) { soluong = sl; }
};

class SachGiaoTrinh : public Sach {
private:
    std::string tacgia;
    std::string chuyennganh;
public:
    std::string getType() const override;
    void nhap() override;
    void xuat() const override;
    void ghiVaoFile(std::ofstream& out) const override;
    void docTuFile(std::ifstream& in) override;
};

class TapChi : public Sach {
private:
    int soPhatHanh;
    int thangPhatHanh;
public:
    std::string getType() const override;
    void nhap() override;
    void xuat() const override;
    void ghiVaoFile(std::ofstream& out) const override;
    void docTuFile(std::ifstream& in) override;
};

class Bao : public Sach {
private:
    std::string ngayPhatHanh;
public:
    std::string getType() const override;
    void nhap() override;
    void xuat() const override;
    void ghiVaoFile(std::ofstream& out) const override;
    void docTuFile(std::ifstream& in) override;
};

class SachGiaoKhoa : public SachGiaoTrinh {
public:
    std::string getType() const override;
};

class SachBaiTap : public SachGiaoTrinh {
public:
    std::string getType() const override;
};