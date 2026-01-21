#include<iostream>
#include<cmath>
using namespace std;

struct diem {
    float x;
    float y;
};
typedef struct diem DIEM;

struct tamgiac {
    DIEM A;
    DIEM B;
    DIEM C;
};
typedef struct tamgiac TAMGIAC;

void Nhap(TAMGIAC&);
void Xuat(TAMGIAC);
float KhoangCach(DIEM, DIEM);
float ChuVi(TAMGIAC);
float DienTich(TAMGIAC);

int main() {
    TAMGIAC t;
    Nhap(t);
    Xuat(t);
    cout << "Chu vi: " << ChuVi(t) << "\n";
    cout << "Dien tich: " << DienTich(t) << "\n";
    return 1;
}

void Nhap(DIEM& P) {
    cout << "Nhap x: "; cin >> P.x;
    cout << "Nhap y: "; cin >> P.y;
}

void Xuat(DIEM P) {
    cout << "(" << P.x << ", " << P.y << ")\n";
}

float KhoangCach(DIEM P, DIEM Q) {
    return sqrt((P.x - Q.x) * (P.x - Q.x) + (P.y - Q.y) * (P.y - Q.y));
}

void Nhap(TAMGIAC& t) {
    cout << "Nhap diem A: \n"; Nhap(t.A);
    cout << "Nhap diem B: \n"; Nhap(t.B);
    cout << "Nhap diem C: \n"; Nhap(t.C);
}

void Xuat(TAMGIAC t) {
    cout << "Diem A: "; Xuat(t.A);
    cout << "Diem B: "; Xuat(t.B);
    cout << "Diem C: "; Xuat(t.C);
}

float ChuVi(TAMGIAC t) {
    return KhoangCach(t.A, t.B) + KhoangCach(t.B, t.C) + KhoangCach(t.C, t.A);
}

float DienTich(TAMGIAC t) {
    float a = KhoangCach(t.B, t.C);
    float b = KhoangCach(t.A, t.C);
    float c = KhoangCach(t.A, t.B);
    float p = (a + b + c) / 2;
    return sqrt(p * (p - a) * (p - b) * (p - c));
}
