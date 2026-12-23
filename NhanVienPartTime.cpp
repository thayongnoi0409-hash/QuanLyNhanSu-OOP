#include "NhanVienPartTime.h"
#include <iostream>
#include <iomanip>

NhanVienPartTime::NhanVienPartTime(const std::string& maNV,
                                   const std::string& hoTen,
                                   const std::string& phongBan,
                                   double soGioLam,
                                   double donGiaGio)
    : NhanVien(maNV, hoTen, phongBan)
{
    setSoGioLam(soGioLam);
    setDonGiaGio(donGiaGio);
}

double NhanVienPartTime::getSoGioLam() const {
    return soGioLam;
}

double NhanVienPartTime::getDonGiaGio() const {
    return donGiaGio;
}

bool NhanVienPartTime::setSoGioLam(double gio) {
    if (gio < 0 || gio > 300)
        return false;

    soGioLam = gio;
    return true;
}

bool NhanVienPartTime::setDonGiaGio(double donGia) {
    if (donGia <= 0)
        return false;

    donGiaGio = donGia;
    return true;
}

double NhanVienPartTime::tinhLuong() const {
    return soGioLam * donGiaGio;
}

std::string NhanVienPartTime::getLoaiNV() const {
    return "Part-Time";
}

void NhanVienPartTime::hienThi() const {
    NhanVien::hienThi();

    std::cout << std::setw(12) << soGioLam
              << std::setw(15) << donGiaGio
              << std::setw(15) << tinhLuong();
}
