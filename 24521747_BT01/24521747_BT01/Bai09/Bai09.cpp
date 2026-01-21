#include<iostream>
using namespace std;

struct diem {
    float x;
    float y;
};
typedef struct diem DIEM;

struct duongtron {
    DIEM O;
    float R;
};
typedef struct duongtron DUONGTRON;

void Nhap(DUONGTRON&);
void Xuat(DUONGTRON);
float ChuVi(DUONGTRON);
float DienTich(DUONGTRON);

int main() {
    DUONGTRON c;
    Nhap(c);
    Xuat(c);
    cout << "Chu vi: " << ChuVi(c) << "\n";
    cout << "Dien tich: " << DienTich(c) << "\n";
    return 1;
}

void Nhap(DIEM& P) {
    cout << "Nhap x: "; cin >> P.x;
    cout << "Nhap y: "; cin >> P.y;
}

void Nhap(DUONGTRON& c) {
    cout << "Nhap tam O: \n"; Nhap(c.O);
    cout << "Nhap ban kinh R: \n"; cin >> c.R;
}

void Xuat(DUONGTRON c) {
    cout << "Tam O: (" << c.O.x << ", " << c.O.y << ")\n";
    cout << "Ban kinh R: " << c.R << "\n";
}

float ChuVi(DUONGTRON c) {
    return 2 * 3.14 * c.R;
}

float DienTich(DUONGTRON c) {
    return 3.14 * c.R * c.R;
}
