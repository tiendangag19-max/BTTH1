#include <iostream>
using namespace std;

struct PhanSo { int tu, mau; };

PhanSo cong(PhanSo a, PhanSo b) {
    return {a.tu * b.mau + b.tu * a.mau, a.mau * b.mau};
}

PhanSo tru(PhanSo a, PhanSo b) {
    return {a.tu * b.mau - b.tu * a.mau, a.mau * b.mau};
}

PhanSo nhan(PhanSo a, PhanSo b) {
    return {a.tu * b.tu, a.mau * b.mau};
}

PhanSo chia(PhanSo a, PhanSo b) {
    return {a.tu * b.mau, a.mau * b.tu};
}

int main() {
    PhanSo ps1, ps2;
    cout << "Nhap phan so 1 (tu mau): "; cin >> ps1.tu >> ps1.mau;
    cout << "Nhap phan so 2 (tu mau): "; cin >> ps2.tu >> ps2.mau;

    PhanSo tong = cong(ps1, ps2);
    PhanSo hieu = tru(ps1, ps2);
    PhanSo tich = nhan(ps1, ps2);
    PhanSo thuong = chia(ps1, ps2);

    cout << "Tong: " << tong.tu << "/" << tong.mau << endl;
    cout << "Hieu: " << hieu.tu << "/" << hieu.mau << endl;
    cout << "Tich: " << tich.tu << "/" << tich.mau << endl;
    cout << "Thuong: " << thuong.tu << "/" << thuong.mau << endl;

    return 0;
}