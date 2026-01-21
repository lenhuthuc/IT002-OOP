#include "DuongThang.h"
#include <iostream>
using namespace std;

CDuongThang::CDuongThang() : a(0), b(0), c(0) {}
CDuongThang::CDuongThang(double a, double b, double c) : a(a), b(b), c(c) {}
CDuongThang::~CDuongThang() {}

istream& operator>>(istream& is, CDuongThang& dt) {
	cout << "Nhap he so a: ";
	is >> dt.a;
	cout << "Nhap he so b: ";
	is >> dt.b;
	cout << "Nhap he so c: ";
	is >> dt.c;
	return is;
}

ostream& operator<<(ostream& os, const CDuongThang& dt) {
	os << dt.a << "x + " << dt.b << "y + " << dt.c << " = 0";
	return os;
}

CDuongThang& CDuongThang::operator=(const CDuongThang& dt) {
	if (this != &dt) {
		this->a = dt.a;
		this->b = dt.b;
		this->c = dt.c;
	}
	return *this;
}
