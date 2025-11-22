
#include "QuanLyThuVien.h"
#include "Helper.h"
#include <iostream>
#include <string>

using namespace std;

QuanLyThuVien::QuanLyThuVien() {
    docFile();
}

QuanLyThuVien::~QuanLyThuVien() {
    cout << "\nDang giai phong bo nho cho " << danhSachSach.size() << " cuon sach..." << endl;
    for (Sach* sach : danhSachSach) {
        delete sach;
    }
    danhSachSach.clear();
    cout << "Da giai phong bo nho." << endl;
}

Sach* QuanLyThuVien::timSachTheoTen(const string& tenSach) {
    for (Sach* sach : danhSachSach) {
        if (sach->getTenSach() == tenSach) {
            return sach;
        }
    }
    return nullptr;
}

void QuanLyThuVien::docFile() {
    cout << "Dang doc du lieu tu file " << FILENAME << " ..." << endl;
    ifstream inFile(FILENAME);
    if (!inFile) {
        cout << "Khong tim thay file du lieu. Bat dau voi thu vien moi." << endl;
        return;
    }

    int soLuongSach;
    string temp;
    getline(inFile, temp);
    if(temp.empty()) {
         cout << "File du lieu rong." << endl;
         return;
    }
    soLuongSach = stoi(temp);

    for (int i = 0; i < soLuongSach; ++i) {
        string type;
        getline(inFile, type);

        Sach* newBook = nullptr;
        if (type == "Sach Giao Trinh") newBook = new SachGiaoTrinh();
        else if (type == "Tap Chi") newBook = new TapChi();
        else if (type == "Sach Giao Khoa") newBook = new SachGiaoKhoa();
        else if (type == "Sach Bai Tap") newBook = new SachBaiTap();
        else if (type == "Bao") newBook = new Bao();

        if (newBook) {
            newBook->docTuFile(inFile);
            danhSachSach.push_back(newBook);
        } else {
             cout << "Loi doc file: Khong ro loai sach " << type << endl;
        }
    }

    int soLuongPhieu;
    getline(inFile, temp);
    if(temp.empty()) {
         cout << "Doc xong sach." << endl;
         inFile.close();
         return;
    }
    soLuongPhieu = stoi(temp);
    
    for (int i = 0; i < soLuongPhieu; ++i) {
        PhieuMuon phieu;
        string msv, ten, tenSach, tempSoNgay;
        
        getline(inFile, msv);
        getline(inFile, ten);
        getline(inFile, tenSach);
        getline(inFile, tempSoNgay);

        phieu.setMaSinhVien(msv);
        phieu.setTenSinhVien(ten);
        phieu.setTenSachMuon(tenSach);
        phieu.setSoNgayMuon(stoi(tempSoNgay));
        
        danhSachPhieuMuon.push_back(phieu);
    }

    inFile.close();
    cout << "Da tai " << danhSachSach.size() << " sach va " << danhSachPhieuMuon.size() << " phieu muon." << endl;
}

void QuanLyThuVien::ghiFile() {
    cout << "\nDang luu du lieu ra file " << FILENAME << " ..." << endl;
    ofstream outFile(FILENAME);
    if (!outFile) {
        cout << "Loi: Khong the mo file de ghi." << endl;
        return;
    }

    outFile << danhSachSach.size() << endl;
    for (const Sach* sach : danhSachSach) {
        outFile << sach->getType() << endl;
        sach->ghiVaoFile(outFile);
    }

    outFile << danhSachPhieuMuon.size() << endl;
    for (const PhieuMuon& phieu : danhSachPhieuMuon) {
        outFile << phieu.getMaSinhVien() << endl;
        outFile << phieu.getTenSinhVien() << endl;
        outFile << phieu.getTenSachMuon() << endl;
        outFile << phieu.getSoNgayMuon() << endl;
    }

    outFile.close();
    cout << "Da luu du lieu thanh cong." << endl;
}


void QuanLyThuVien::themSach() {
    cout << "\n[1. Them Sach Moi]" << endl;
    cout << "Chon loai sach: \n";
    cout << "  1. Sach Giao Trinh\n";
    cout << "  2. Tap Chi\n";
    cout << "  3. Sach Giao Khoa (ke thua Giao Trinh)\n";
    cout << "  4. Sach Bai Tap (ke thua Giao Trinh)\n";
    cout << "  5. Bao\n";

    int loaiSach = laySoNguyenHopLe("Lua chon cua ban: ", 1, 5);
    Sach* newBook = nullptr;

    if (loaiSach == 1) newBook = new SachGiaoTrinh();
    else if (loaiSach == 2) newBook = new TapChi();
    else if (loaiSach == 3) newBook = new SachGiaoKhoa();
    else if (loaiSach == 4) newBook = new SachBaiTap();
    else if (loaiSach == 5) newBook = new Bao();

    cout << "\n--- Nhap Thong Tin Cho [" << newBook->getType() << "] ---" << endl;
    newBook->nhap();

    danhSachSach.push_back(newBook);
    cout << "Da them sach thanh cong!" << endl;
}

void QuanLyThuVien::suaSach() {
    cout << "\n[2. Sua Thong Tin Sach]" << endl;
    cout << "Nhap TEN sach can sua: ";
    string tenSua;
    getline(cin, tenSua);

    Sach* sachPtr = timSachTheoTen(tenSua);

    if (sachPtr != nullptr) {
        cout << "Da tim thay sach: " << sachPtr->getTenSach() << endl;
        cout << "Moi nhap lai TOAN BO thong tin cho sach:" << endl;
        sachPtr->nhap();
        cout << "Da cap nhat thong tin sach!" << endl;
    } else {
        cout << "Khong tim thay ten sach: " << tenSua << endl;
    }
}

void QuanLyThuVien::hienThiTatCa() {
    cout << "\n[3. Danh Sach Tat Ca Sach Trong Thu Vien]" << endl;
    if (danhSachSach.empty()) {
        cout << "Thu vien chua co sach." << endl;
    } else {
        int i = 1;
        for (const Sach* sachPtr : danhSachSach) {
            cout << "\n--- STT " << i++ << " ---" << endl;
            sachPtr->xuat();
        }
    }
}

void QuanLyThuVien::taoPhieuMuon() {
    cout << "\n[4. Tao Phieu Muon Sach]" << endl;
    PhieuMuon phieuMoi;
    phieuMoi.nhap();

    Sach* sachPtr = timSachTheoTen(phieuMoi.getTenSachMuon());
    if (sachPtr != nullptr) {
        if (sachPtr->getSoLuong() > 0) {
            sachPtr->setSoLuong(sachPtr->getSoLuong() - 1);
            danhSachPhieuMuon.push_back(phieuMoi);
            cout << "Da tao phieu muon thanh cong!" << endl;
        } else {
            cout << "Loi: Sach '" << sachPtr->getTenSach() << "' da het hang." << endl;
        }
    } else {
        cout << "Loi: Khong tim thay ten sach '" << phieuMoi.getTenSachMuon() << "'." << endl;
    }
}

void QuanLyThuVien::hienThiSachDangMuon() {
    cout << "\n[5. Danh Sach Sach Dang Duoc Muon]" << endl;
    if (danhSachPhieuMuon.empty()) {
        cout << "Chua co sinh vien nao muon sach." << endl;
    } else {
        for (const PhieuMuon& phieu : danhSachPhieuMuon) {
            Sach* sachPtr = timSachTheoTen(phieu.getTenSachMuon());
            string tenSachHienTai = phieu.getTenSachMuon() + " [Khong con trong kho]";
            string maSachHienTai = "N/A";

            if (sachPtr != nullptr) {
                tenSachHienTai = sachPtr->getTenSach() + " (" + sachPtr->getType() + ")";
                maSachHienTai = sachPtr->getMaSach();
            }

            cout << " - Sinh vien: " << phieu.getTenSinhVien()
                 << " (MSV: " << phieu.getMaSinhVien() << ")" << endl;
            cout << "   -> Dang muon sach: " << tenSachHienTai << endl;
            cout << "   -> (Ma sach goc: " << maSachHienTai << ")" << endl;
            cout << "   -> So ngay muon: " << phieu.getSoNgayMuon() << " ngay" << endl;
        }
    }
}


void QuanLyThuVien::xoaSach() {
    cout << "\n[6. Xoa Sach]" << endl;
    cout << "Nhap TEN sach can xoa: ";
    string tenXoa;
    getline(cin, tenXoa);

    for (const PhieuMuon& phieu : danhSachPhieuMuon) {
        if (phieu.getTenSachMuon() == tenXoa) {
            cout << "Loi: Khong the xoa! Sach nay dang duoc sinh vien '" << phieu.getTenSinhVien() << "' muon." << endl;
            return;
        }
    }

    bool timThay = false;
    for (auto it = danhSachSach.begin(); it != danhSachSach.end(); ++it) {
        if ((*it)->getTenSach() == tenXoa) {
            cout << "Da tim thay sach: '" << (*it)->getTenSach() << "'. Dang xoa..." << endl;
            delete *it;
            danhSachSach.erase(it);
            cout << "Da xoa sach thanh cong!" << endl;
            timThay = true;
            break;
        }
    }

    if (!timThay) {
        cout << "Khong tim thay ten sach: " << tenXoa << endl;
    }
}

void QuanLyThuVien::hienThiSachQuaHan() {
    cout << "\n[7. Danh Sach Sinh Vien Muon Sach Qua Han (Toi da " << SO_NGAY_MUON_TOI_DA << " ngay)]" << endl;
    bool coNguoiQuaHan = false;
    
    if (danhSachPhieuMuon.empty()) {
        cout << "Chua co ai muon sach." << endl;
        return;
    }

    for (const PhieuMuon& phieu : danhSachPhieuMuon) {
        if (phieu.getSoNgayMuon() > SO_NGAY_MUON_TOI_DA) {
            coNguoiQuaHan = true;
            int soNgayQuaHan = phieu.getSoNgayMuon() - SO_NGAY_MUON_TOI_DA;

            cout << " - Sinh vien: " << phieu.getTenSinhVien() << " (MSV: " << phieu.getMaSinhVien() << ")" << endl;
            cout << "   -> Muon sach: " << phieu.getTenSachMuon() << endl;
            cout << "   -> Da muon: " << phieu.getSoNgayMuon() << " ngay" << endl;
            cout << "   => QUA HAN: " << soNgayQuaHan << " ngay" << endl;
        }
    }

    if (!coNguoiQuaHan) {
        cout << "Khong co sinh vien nao muon sach qua han." << endl;
    }
}