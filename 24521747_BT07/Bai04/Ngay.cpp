#include "Ngay.h"
#include <iostream>
using namespace std;

CNgay::CNgay() : ngay(1), thang(1), nam(2000) {}
CNgay::CNgay(int ngay, int thang, int nam) : ngay(ngay), thang(thang), nam(nam) {}
CNgay::~CNgay() {}

bool CNgay::operator==(const CNgay& other) const {
	if (ngay == other.ngay && thang == other.thang && nam == other.nam) {
		return true;
	}
	return false;
}

bool CNgay::operator!=(const CNgay& other) const {
	if (ngay != other.ngay || thang != other.thang || nam != other.nam) {
		return true;
	}
	return false;
}

bool CNgay::operator<(const CNgay& other) const {
	if (nam < other.nam || (nam == other.nam && thang < other.thang) ||
		(nam == other.nam && thang == other.thang && ngay < other.ngay)) {
		return true;
	}
	return false;
}

bool CNgay::operator>(const CNgay& other) const {
	if (nam > other.nam || (nam == other.nam && thang > other.thang) ||
		(nam == other.nam && thang == other.thang && ngay > other.ngay)) {
		return true;
	}
	return false;
}

bool CNgay::operator<=(const CNgay& other) const {
	if (*this < other || *this == other) {
		return true;
	}
	return false;
}

bool CNgay::operator>=(const CNgay& other) const {
	if (*this > other || *this == other) {
		return true;
	}
	return false;
}

istream& operator>>(istream& is, CNgay& n) {
	is >> n.ngay >> n.thang >> n.nam;
	return is;
}

ostream& operator<<(ostream& os, CNgay& n) {
	os << n.ngay << "/" << n.thang << "/" << n.nam;
	return os;
}

