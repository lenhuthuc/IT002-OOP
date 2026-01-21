#include "HinhCau.h"
#include <iostream>
using namespace std;

CHinhCau::CHinhCau() : BanKinh(0), Tam(CDiemKhongGian()) {}
CHinhCau::CHinhCau(double banKinh, CDiemKhongGian tam) : BanKinh(banKinh), Tam(tam) {}
CHinhCau::~CHinhCau() {}

istream& operator>>(istream& is, CHinhCau& h) {
	cout << "Nhap ban kinh: ";
	is >> h.BanKinh;
	cout << "Nhap tam: ";
	is >> h.Tam;
	return is;
}

ostream& operator<<(ostream& os, const CHinhCau& h) {
	os << "(x - " << h.Tam.getX() << ")^2 + (y - " << h.Tam.getY() << ")^2 + (z - " << h.Tam.getZ() << ")^2 = " << h.BanKinh * h.BanKinh;
	return os;
}

CHinhCau& CHinhCau::operator=(const CHinhCau& h) {
	if (this != &h) {
		this->BanKinh = h.BanKinh;
		this->Tam = h.Tam;
	}
	return *this;
}

double CHinhCau::getBanKinh() const {
	return BanKinh;
}

CDiemKhongGian CHinhCau::getTam() const {
	return Tam;
}
