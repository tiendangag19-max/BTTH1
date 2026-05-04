#include <iostream>
#include <cmath>
using namespace std;

struct PhanSo {
    int tu, mau;
};

// Hàm tìm Ước chung lớn nhất
int UCLN(int a, int b) {
    a = abs(a); b = abs(b);
    while (a * b != 0) {
        if (a > b) a %= b;
        else b %= a;
    }
    return a + b;
}

// Hàm rút gọn phân số
void rutGon(PhanSo &ps) {
    int ucln = UCLN(ps.tu, ps.mau);
    ps.tu /= ucln;
    ps.mau /= ucln;
    if(ps.mau<0){ ps.tu=-ps.tu; ps.mau=-ps.mau;}//đưa dấu tử mẫu lên tử
}

int main() {
    PhanSo ps;
    cout << "Nhap tu so: "; cin >> ps.tu;
    cout << "Nhap mau so: "; cin >> ps.mau;

    if (ps.mau == 0) {
        cout << "Mau so phai khac 0!";
        return 1;
    }

    rutGon(ps);
    if(ps.mau==1){cout << "Phan so sau khi rut gon: " << ps.tu;}
    else{
    cout << "Phan so sau khi rut gon: " << ps.tu << "/" << ps.mau << endl;
    }
    return 0;
}