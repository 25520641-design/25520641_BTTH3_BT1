#ifndef BT1_H
#define BT1_H

#include <string>

using namespace std;

// Lop bieu dien mot diem tren mat phang toa do
class cDiem {
private:
    double x, y;
public:
    cDiem(double _x = 0, double _y = 0);
    void Nhap();
    void Xuat() const;
    double KhoangCach(const cDiem& d) const;

    // Cac phep bien doi
    void TinhTien(double dx, double dy);
    void Quay(double goc_do);
    void ThuPhong(double k);
};

// Lop bieu dien tam giac
class cTamGiac {
private:
    cDiem A, B, C;

    // Ham ho tro kiem tra dieu kien lap thanh tam giac va so sanh so thuc
    bool KiemTraHopLe(double a, double b, double c) const;
    bool isEqual(double num1, double num2) const;

public:
    // Thiet lap va Huy bo
    cTamGiac();
    cTamGiac(cDiem a, cDiem b, cDiem c);
    ~cTamGiac();

    // Cac thao tac co ban
    void Nhap();
    void Xuat() const;
    string KiemTraLoai() const;
    double TinhChuVi() const;
    double TinhDienTich() const;

    // Cac phep bien doi
    void TinhTien(double dx, double dy);
    void Quay(double goc_do);
    void PhongTo(double k);
    void ThuNho(double k);
};

#endif
