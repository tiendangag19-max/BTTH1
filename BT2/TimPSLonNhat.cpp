#include <iostream>
using namespace std;

struct PhanSo {
    int tu, mau;
};

// Hàm so sánh và trả về phân số lớn hơn
PhanSo timMax(PhanSo a, PhanSo b) {
    double pSA = (double)a.tu / a.mau;
    double pSB = (double)b.tu / b.mau;
    return (pSA > pSB) ? a : b;
}

int main() {
    PhanSo ps1, ps2;
    cout << "Nhap phan so 1 (tu mau): "; cin >> ps1.tu >> ps1.mau;
    cout << "Nhap phan so 2 (tu mau): "; cin >> ps2.tu >> ps2.mau;

    if (ps1.mau == 0 || ps2.mau == 0) {
        cout << "Mau so phai khac 0!";
        return 1;
    }

    PhanSo maxPS = timMax(ps1, ps2);
    cout << "Phan so lon nhat la: " << maxPS.tu << "/" << maxPS.mau << endl;
    
    return 0;
}