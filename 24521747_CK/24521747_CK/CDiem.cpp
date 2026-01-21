#include "CDiem.h"

CDiem::CDiem() : x(0), y(0) {}
CDiem::CDiem(double x, double y) : x(x), y(y) {}

CDiem::~CDiem() {}

istream& operator>>(istream& is, CDiem& d) {
	cout << "\nNhap x: ";
	is >> d.x;
	cout << "Nhap y: ";
	is >> d.y;
	return is;
}

ostream& operator<<(ostream& os, const CDiem d) {
	os << "(" << d.x << ", " << d.y << ")";
	return os;
}

double CDiem::getX() const {
	return x;
}

double CDiem::getY() const {
	return y;
}

