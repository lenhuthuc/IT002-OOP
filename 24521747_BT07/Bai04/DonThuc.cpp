#include "DonThuc.h"
#include <iostream>
using namespace std;

CDonThuc::CDonThuc() : heSo(0), soMu(0) {}
CDonThuc::CDonThuc(int heSo, int soMu) : heSo(heSo), soMu(soMu) {}
CDonThuc::~CDonThuc() {}
bool CDonThuc::operator==(const CDonThuc& other) const {
	if (heSo == other.heSo && soMu == other.soMu) {
		return true;
	}
	return false;
}

bool CDonThuc::operator!=(const CDonThuc& other) const {
	if (heSo != other.heSo || soMu != other.soMu) {
		return true;
	}
	return false;
}

bool CDonThuc::operator<(const CDonThuc& other) const {
	if (soMu < other.soMu || (soMu == other.soMu && heSo < other.heSo)) {
		return true;
	}
	return false;
}

bool CDonThuc::operator>(const CDonThuc& other) const {
	if (soMu > other.soMu || (soMu == other.soMu && heSo > other.heSo)) {
		return true;
	}
	return false;
}

bool CDonThuc::operator<=(const CDonThuc& other) const {
	if (*this < other || *this == other) {
		return true;
	}
	return false;
}

bool CDonThuc::operator>=(const CDonThuc& other) const {
	if (*this > other || *this == other) {
		return true;
	}
	return false;
}

istream& operator>>(istream& is, CDonThuc& dt) {
	is >> dt.heSo >> dt.soMu;
	return is;
}

ostream& operator<<(ostream& os, CDonThuc& dt) {
	os << dt.heSo << "x^" << dt.soMu;
	return os;
}




