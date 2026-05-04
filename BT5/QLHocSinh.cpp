#include <iostream>
#include <string>
#include <iomanip> // Để làm tròn điểm
using namespace std;

struct HocSinh {
    string hoTen;
    float diemToan;
    float diemVan;
    float diemTB;
};

int main() {
    HocSinh hs;

    cout << "Nhap ho ten hoc sinh: ";
    getline(cin, hs.hoTen);
    
    cout << "Nhap diem Toan: ";
    cin >> hs.diemToan;
    
    cout << "Nhap diem Van: ";
    cin >> hs.diemVan;

    // Tính điểm trung bình
    hs.diemTB = (hs.diemToan + hs.diemVan) / 2.0;

    // Xuất kết quả
    cout << "\n--- THONG TIN HOC SINH ---" << endl;
    cout << "Ho va ten: " << hs.hoTen << endl;
    cout << "Diem Toan: " << hs.diemToan << endl;
    cout << "Diem Van: " << hs.diemVan << endl;
    cout << fixed << setprecision(2); // Làm tròn 2 chữ số thập phân
    cout << "Diem Trung Binh: " << hs.diemTB << endl;

    return 0;
}