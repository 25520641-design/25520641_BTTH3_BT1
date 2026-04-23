#include <iostream>
#include "bt1.h"

using namespace std;

int main() {
    cTamGiac tg;
    cout << " NHAP THONG TIN TAM GIAC \n";
    tg.Nhap();

    cout << "\n THONG TIN CO BAN \n";
    tg.Xuat(); cout << endl;

    string loai = tg.KiemTraLoai();
    cout << "Loai tam giac: " << loai << endl;

    // Chi tiep tuc tinh toan neu tam giac hop le
    if (loai != "Khong phai tam giac hop le!") {
        cout << "Chu vi: " << tg.TinhChuVi() << endl;
        cout << "Dien tich: " << tg.TinhDienTich() << endl;

        cout << "\n KIEM TRA TINH TIEN (dx=3, dy=-2) \n";
        tg.TinhTien(3, -2);
        tg.Xuat(); cout << endl;

        cout << "\n KIEM TRA QUAY (90 do) \n";
        tg.Quay(90);
        tg.Xuat(); cout << endl;

        cout << "\n KIEM TRA PHONG TO (He so k=2) \n";
        tg.PhongTo(2);
        tg.Xuat(); cout << endl;

        cout << "\n KIEM TRA THU NHO (He so k=4) \n";
        tg.ThuNho(4);
        tg.Xuat(); cout << endl;
    }

    return 0;
}
