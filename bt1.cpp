#include "bt1.h"
#include <iostream>
#include <cmath>

#define PI 3.14159265358979323846

using namespace std;

// ==========================================
// TRIEN KHAI LOP cDiem
// ==========================================
cDiem::cDiem(double _x, double _y) : x(_x), y(_y) {}

void cDiem::Nhap() {
    cin >> x >> y;
}

void cDiem::Xuat() const {
    cout << "(" << x << ", " << y << ")";
}

double cDiem::KhoangCach(const cDiem& d) const {
    return sqrt(pow(x - d.x, 2) + pow(y - d.y, 2));
}

void cDiem::TinhTien(double dx, double dy) {
    x += dx;
    y += dy;
}

void cDiem::Quay(double goc_do) {
    // Cong thuc quay quanh goc toa do O(0,0)
    double rad = goc_do * PI / 180.0;
    double x_new = x * cos(rad) - y * sin(rad);
    double y_new = x * sin(rad) + y * cos(rad);
    x = x_new;
    y = y_new;
}

void cDiem::ThuPhong(double k) {
    x *= k;
    y *= k;
}

// ==========================================
// TRIEN KHAI LOP cTamGiac
// ==========================================
cTamGiac::cTamGiac() {}

cTamGiac::cTamGiac(cDiem a, cDiem b, cDiem c) : A(a), B(b), C(c) {}

cTamGiac::~cTamGiac() {
    // Ham huy trong truong hop nay khong can xoa vung nho dong
}

bool cTamGiac::isEqual(double num1, double num2) const {
    return abs(num1 - num2) < 1e-5; // Khac phuc sai so cua kieu double
}

bool cTamGiac::KiemTraHopLe(double a, double b, double c) const {
    return (a + b > c) && (a + c > b) && (b + c > a);
}

void cTamGiac::Nhap() {
    cout << "Nhap toa do dinh A (x y): "; A.Nhap();
    cout << "Nhap toa do dinh B (x y): "; B.Nhap();
    cout << "Nhap toa do dinh C (x y): "; C.Nhap();
}

void cTamGiac::Xuat() const {
    cout << "Tam giac: A"; A.Xuat();
    cout << ", B"; B.Xuat();
    cout << ", C"; C.Xuat();
}

string cTamGiac::KiemTraLoai() const {
    double a = B.KhoangCach(C);
    double b = A.KhoangCach(C);
    double c = A.KhoangCach(B);

    if (!KiemTraHopLe(a, b, c)) return "Khong phai tam giac hop le!";

    bool isCan = isEqual(a, b) || isEqual(a, c) || isEqual(b, c);
    bool isDeu = isEqual(a, b) && isEqual(b, c);
    bool isVuong = isEqual(a*a + b*b, c*c) || isEqual(a*a + c*c, b*b) || isEqual(b*b + c*c, a*a);

    if (isDeu) return "Tam giac Deu";
    if (isVuong && isCan) return "Tam giac Vuong Can";
    if (isVuong) return "Tam giac Vuong";
    if (isCan) return "Tam giac Can";
    return "Tam giac Thuong";
}

double cTamGiac::TinhChuVi() const {
    double a = B.KhoangCach(C);
    double b = A.KhoangCach(C);
    double c = A.KhoangCach(B);
    if (!KiemTraHopLe(a, b, c)) return 0;
    return a + b + c;
}

double cTamGiac::TinhDienTich() const {
    double a = B.KhoangCach(C);
    double b = A.KhoangCach(C);
    double c = A.KhoangCach(B);
    if (!KiemTraHopLe(a, b, c)) return 0;

    // Tinh dien tich theo cong thuc Heron
    double p = TinhChuVi() / 2.0;
    return sqrt(p * (p - a) * (p - b) * (p - c));
}

void cTamGiac::TinhTien(double dx, double dy) {
    A.TinhTien(dx, dy);
    B.TinhTien(dx, dy);
    C.TinhTien(dx, dy);
}

void cTamGiac::Quay(double goc_do) {
    A.Quay(goc_do);
    B.Quay(goc_do);
    C.Quay(goc_do);
}

void cTamGiac::PhongTo(double k) {
    if (k <= 1) {
        cout << "He so k phai > 1 de phong to.\n";
        return;
    }
    A.ThuPhong(k); B.ThuPhong(k); C.ThuPhong(k);
}

void cTamGiac::ThuNho(double k) {
    if (k <= 1) {
        cout << "He so k phai > 1 de thu nho.\n";
        return;
    }
    // Thu nho k lan tuong duong voi viec phong to 1/k lan
    A.ThuPhong(1.0 / k); B.ThuPhong(1.0 / k); C.ThuPhong(1.0 / k);
}
