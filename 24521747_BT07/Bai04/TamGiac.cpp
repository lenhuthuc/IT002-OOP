#include "TamGiac.h"
#include <iostream>
using namespace std;

CTamGiac::CTamGiac() : A(CDiem()), B(CDiem()), C(CDiem()) {}
CTamGiac::CTamGiac(const CDiem& A, const CDiem& B, const CDiem& C) : A(A), B(B), C(C) {}
CTamGiac::~CTamGiac() {}

double CTamGiac::DienTich() const {
	double AB = sqrt(pow(B.getX() - A.getX(), 2) + pow(B.getY() - A.getY(), 2));
	double AC = sqrt(pow(C.getX() - A.getX(), 2) + pow(C.getY() - A.getY(), 2));
	double BC = sqrt(pow(C.getX() - B.getX(), 2) + pow(C.getY() - B.getY(), 2));
	double p = (AB + AC + BC) / 2;
	return sqrt(p * (p - AB) * (p - AC) * (p - BC));
}

bool CTamGiac::operator==(const CTamGiac& other) const {
	if (this->DienTich() == other.DienTich()) {
		return true;
	}
	return false;
}

bool CTamGiac::operator!=(const CTamGiac& other) const {
	if (this->DienTich() != other.DienTich()) {
		return true;
	}
	return false;
}

bool CTamGiac::operator<(const CTamGiac& other) const {
	if (this->DienTich() < other.DienTich()) {
		return true;
	}
	return false;
}

bool CTamGiac::operator>(const CTamGiac& other) const {
	if (this->DienTich() > other.DienTich()) {
		return true;
	}
	return false;
}

bool CTamGiac::operator<=(const CTamGiac& other) const {
	if (*this < other || *this == other) {
		return true;
	}
	return false;
}

bool CTamGiac::operator>=(const CTamGiac& other) const {
	if (*this > other || *this == other) {
		return true;
	}
	return false;
}

istream& operator>>(istream& is, CTamGiac& tg) {
	is >> tg.A >> tg.B >> tg.C;
	return is;
}

ostream& operator<<(ostream& os, CTamGiac& tg) {
	os << "Tam giac co dinh A: " << tg.A << ", B: " << tg.B << ", C: " << tg.C;
	os << ", Dien tich: " << tg.DienTich();
	return os;
}

