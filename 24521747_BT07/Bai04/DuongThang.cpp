#include "DuongThang.h"
#include <iostream>
using namespace std;

CDuongThang::CDuongThang() : a(0), b(0), c(0) {}
CDuongThang::CDuongThang(int a, int b, int c) : a(a), b(b), c(c) {}
CDuongThang::~CDuongThang() {}

bool CDuongThang::operator==(const CDuongThang& other) const {
	if (a == other.a && b == other.b && c == other.c) {
		return true;
	}
	return false;
}

bool CDuongThang::operator!=(const CDuongThang& other) const {
	if (a != other.a || b != other.b || c != other.c) {
		return true;
	}
	return false;
}

bool CDuongThang::operator<(const CDuongThang& other) const {
	if (a < other.a || (a == other.a && b < other.b) || (a == other.a && b == other.b && c < other.c)) {
		return true;
	}
	return false;
}

bool CDuongThang::operator>(const CDuongThang& other) const {
	if (a > other.a || (a == other.a && b > other.b) || (a == other.a && b == other.b && c > other.c)) {
		return true;
	}
	return false;
}

bool CDuongThang::operator<=(const CDuongThang& other) const {
	if (*this < other || *this == other) {
		return true;
	}
	return false;
}

bool CDuongThang::operator>=(const CDuongThang& other) const {
	if (*this > other || *this == other) {
		return true;
	}
	return false;
}

istream& operator>>(istream& is, CDuongThang& dt) {
	is >> dt.a >> dt.b >> dt.c;
	return is;
}

ostream& operator<<(ostream& os, CDuongThang& dt) {
	os << dt.a << "x + " << dt.b << "y + " << dt.c << " = 0";
	return os;
}


