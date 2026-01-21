#include "DiemKhongGian.h"
#include <iostream>
using namespace std;
CDiemKhongGian::CDiemKhongGian() : x(0), y(0), z(0) {}
CDiemKhongGian::CDiemKhongGian(double x, double y, double z) : x(x), y(y), z(z) {}
CDiemKhongGian::~CDiemKhongGian() {}

double CDiemKhongGian::getX() const {
	return x;
}

double CDiemKhongGian::getY() const {
	return y;
}

double CDiemKhongGian::getZ() const {
	return z;
}

istream& operator>>(istream& is, CDiemKhongGian& d) {
	cout << "Nhap x: ";
	is >> d.x;
	cout << "Nhap y: ";
	is >> d.y;
	cout << "Nhap z: ";
	is >> d.z;
	return is;
}

ostream& operator<<(ostream& os, const CDiemKhongGian& d) {
	os << "(" << d.x << ", " << d.y << ", " << d.z << ")";
	return os;
}

CDiemKhongGian& CDiemKhongGian::operator=(const CDiemKhongGian& d) {
	this->x = d.x;
	this->y = d.y;
	this->z = d.z;
	return *this;
}
