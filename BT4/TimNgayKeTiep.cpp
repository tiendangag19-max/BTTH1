#include <iostream>
using namespace std;

struct Ngay {
    int d, m, y;
};

// Kiểm tra năm nhuận
bool laNamNhuan(int nam) {
    return (nam % 4 == 0 && nam % 100 != 0) || (nam % 400 == 0);
}

// Lấy số ngày tối đa trong tháng
int soNgayTrongThang(int thang, int nam) {
    switch (thang) {
        case 4: case 6: case 9: case 11: return 30;
        case 2: return laNamNhuan(nam) ? 29 : 28;
        default: return 31;
    }
}

// Tìm ngày kế tiếp
Ngay timNgayKeTiep(Ngay hienTai) {
    Ngay keTiep = hienTai;
    keTiep.d++;
    
    // Nếu ngày vượt quá số ngày của tháng
    if (keTiep.d > soNgayTrongThang(keTiep.m, keTiep.y)) {
        keTiep.d = 1;
        keTiep.m++;
        
        // Nếu tháng vượt quá 12
        if (keTiep.m > 12) {
            keTiep.m = 1;
            keTiep.y++;
        }
    }
    return keTiep;
}

int main() {
    Ngay n;
    cout << "Nhap ngay, thang, nam: ";
    cin >> n.d >> n.m >> n.y;

    Ngay next = timNgayKeTiep(n);
    cout << "Ngay ke tiep la: " << next.d << "/" << next.m << "/" << next.y << endl;

    return 0;
}