#include "ThoiGian.h"
#include <iostream>
using namespace std;

CThoiGian::CThoiGian() : gio(0), phut(0), giay(0) {}
CThoiGian::CThoiGian(int gio, int phut, int giay) : gio(gio), phut(phut), giay(giay) {}
CThoiGian::~CThoiGian() {}

bool CThoiGian::operator==(const CThoiGian& other) const {
	if (gio == other.gio && phut == other.phut && giay == other.giay) {
		return true;
	}
	return false;
}

bool CThoiGian::operator!=(const CThoiGian& other) const {
	if (gio != other.gio || phut != other.phut || giay != other.giay) {
		return true;
	}
	return false;
}

bool CThoiGian::operator<(const CThoiGian& other) const {
	if (gio < other.gio || (gio == other.gio && phut < other.phut) ||
		(gio == other.gio && phut == other.phut && giay < other.giay)) {
		return true;
	}
	return false;
}

bool CThoiGian::operator>(const CThoiGian& other) const {
	if (gio > other.gio || (gio == other.gio && phut > other.phut) ||
		(gio == other.gio && phut == other.phut && giay > other.giay)) {
		return true;
	}
	return false;
}

bool CThoiGian::operator<=(const CThoiGian& other) const {
	if (*this < other || *this == other) {
		return true;
	}
	return false;
}

bool CThoiGian::operator>=(const CThoiGian& other) const {
	if (*this > other || *this == other) {
		return true;
	}
	return false;
}

istream& operator>>(istream& is, CThoiGian& t) {
	is >> t.gio >> t.phut >> t.giay;
	return is;
}

ostream& operator<<(ostream& os, CThoiGian& t) {
	os << t.gio << ":" << t.phut << ":" << t.giay;
	return os;
}
