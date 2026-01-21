// Diem.cpp
#include "Diem.h"
#include <iostream>
using namespace std;

CDiem::CDiem() {
    x = 0;
    y = 0;
}

CDiem::CDiem(float x, float y) {
    this->x = x;
    this->y = y;
}

CDiem::~CDiem() {}

istream& operator >>(istream& is, CDiem& d) {
    cout << "Nhap x: ";
    is >> d.x;
    cout << "Nhap y: ";
    is >> d.y;
    return is;
}

ostream& operator <<(ostream& out, CDiem d) {
    out << "Toa do diem: (" << d.x << ", " << d.y << ")\n";
    return out;
}

float CDiem::getX() {
    return x;
}

float CDiem::getY() {
    return y;
}
