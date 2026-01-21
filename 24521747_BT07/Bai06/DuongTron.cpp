#include "DuongTron.h"
#include "Diem.h"
#include <iostream>
using namespace std;

CDuongTron::CDuongTron() : O(CDiem()), R(0) {}
CDuongTron::CDuongTron(const CDiem& O, double R) : O(O), R(R) {}
CDuongTron::~CDuongTron() {}

double CDuongTron::DienTich() const {
	return 3.14159265358979323846 * R * R;
}

double CDuongTron::getR() const {
	return R;
}

CDiem CDuongTron::getO() const {
	return O;
}

bool CDuongTron::operator==(const CDuongTron& other) const {
	if (this->DienTich() == other.DienTich()) {
		return true;
	}
	return false;
}

bool CDuongTron::operator!=(const CDuongTron& other) const {
	if (this->DienTich() != other.DienTich()) {
		return true;
	}
	return false;
}

bool CDuongTron::operator<(const CDuongTron& other) const {
	if (this->DienTich() < other.DienTich()) {
		return true;
	}
	return false;
}

bool CDuongTron::operator>(const CDuongTron& other) const {
	if (this->DienTich() > other.DienTich()) {
		return true;
	}
	return false;
}

bool CDuongTron::operator<=(const CDuongTron& other) const {
	if (*this < other || *this == other) {
		return true;
	}
	return false;
}

bool CDuongTron::operator>=(const CDuongTron& other) const {
	if (*this > other || *this == other) {
		return true;
	}
	return false;
}

istream& operator>>(istream& is, CDuongTron& dt) {
	is >> dt.O >> dt.R;
	return is;
}

ostream& operator<<(ostream& os, CDuongTron& dt) {
	os << "(x- " << dt.O.getX() << ")^2 + (y - " << dt.O.getY() << ")^2 = " << dt.R * dt.R;
	return os;
}


