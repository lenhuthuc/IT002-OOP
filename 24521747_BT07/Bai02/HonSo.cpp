#include "HonSo.h"
#include <iostream>
using namespace std;

CHonSo::CHonSo(int phanNguyen, int tu, int mau) : PhanNguyen(phanNguyen), PhanPhanSo(tu, mau) {}
CHonSo::~CHonSo() {}
int CHonSo::getPhanNguyen() const {
	return PhanNguyen;
}

CPhanSo CHonSo::getPhanPhanSo() const {
	return PhanPhanSo;
}

istream& operator>>(istream& is, CHonSo& hs) {
	cout << "Nhap phan nguyen: ";
	is >> hs.PhanNguyen;
	cout << "Nhap phan phan so : ";
	is >> hs.PhanPhanSo;
	return is;
}

ostream& operator<<(ostream& os, CHonSo& hs) {
	os << hs.PhanNguyen << " " << hs.PhanPhanSo;
	return os;
}

bool CHonSo::operator==(const CHonSo& hs) const {
	if (PhanNguyen == hs.PhanNguyen) return true;
	return false;
}

bool CHonSo::operator!=(const CHonSo& hs) const {
	if (PhanNguyen != hs.PhanNguyen) return true;
	return false;
}

bool CHonSo::operator>(const CHonSo& hs) const {
	if (PhanNguyen > hs.PhanNguyen) return true;
	if (PhanNguyen == hs.PhanNguyen && PhanPhanSo > hs.PhanPhanSo) return true;
	return false;
}

bool CHonSo::operator<(const CHonSo& hs) const {
	if (PhanNguyen < hs.PhanNguyen) return true;
	if (PhanNguyen == hs.PhanNguyen && PhanPhanSo < hs.PhanPhanSo) return true;
	return false;
}

bool CHonSo::operator>=(const CHonSo& hs) const {
	if (*this > hs || *this == hs) return true;
	return false;
}

bool CHonSo::operator<=(const CHonSo& hs) const {
	if (*this < hs || *this == hs) return true;
	return false;
}

