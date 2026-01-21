#include "HinhCau.h"
#include <iostream>
using namespace std;

CHinhCau::CHinhCau() : O(CDiemKhongGian()), R(0) {}
CHinhCau::CHinhCau(const CDiemKhongGian& O, double R) : O(O), R(R) {}
CHinhCau::~CHinhCau() {}

double CHinhCau::TheTich() const {
	return (4.0 / 3.0) * 3.14159265358979323846 * R * R * R;
}

bool CHinhCau::operator==(const CHinhCau& other) const {
	if (this->TheTich() == other.TheTich()) {
		return true;
	}
	return false;
}

bool CHinhCau::operator!=(const CHinhCau& other) const {
	if (this->TheTich() != other.TheTich()) {
		return true;
	}
	return false;
}

bool CHinhCau::operator<(const CHinhCau& other) const {
	if (this->TheTich() < other.TheTich()) {
		return true;
	}
	return false;
}

bool CHinhCau::operator>(const CHinhCau& other) const {
	if (this->TheTich() > other.TheTich()) {
		return true;
	}
	return false;
}

bool CHinhCau::operator<=(const CHinhCau& other) const {
	if (*this < other || *this == other) {
		return true;
	}
	return false;
}

bool CHinhCau::operator>=(const CHinhCau& other) const {
	if (*this > other || *this == other) {
		return true;
	}
	return false;
}

istream& operator>>(istream& is, CHinhCau& hc) {
	is >> hc.O >> hc.R;
	return is;
}

ostream& operator<<(ostream& os, CHinhCau& hc) {
	os << "(x-" << hc.O.getX() << ")^2 + (y-" << hc.O.getY() << ")^2 + (z-" << hc.O.getZ() << ")^2 = " << hc.R * hc.R;
	return os;
}
