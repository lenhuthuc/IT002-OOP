#include "DonThuc.h"
#include <iostream>
using namespace std;

CDonThuc::CDonThuc() {}
CDonThuc::CDonThuc(double HeSo, int Bac) : HeSo(HeSo), Bac(Bac) {}
CDonThuc::~CDonThuc() {}

istream& operator>>(istream& is, CDonThuc& x) {
	cout << endl;
	cout << "Nhap he so : ";
	is >> x.HeSo;
	cout << "Nhap bac : ";
	is >> x.Bac;
	return is;
}

ostream& operator<<(ostream& os,const CDonThuc& x) {
	if (x.HeSo == 0) {
		os << "0";
	}
	else if (x.Bac == 0) {
		os << x.HeSo;
	}
	else if (x.Bac == 1) {
		os << x.HeSo << "x";
	}
	else {
		os << x.HeSo << "x^" << x.Bac;
	}
	return os;
}

CDonThuc CDonThuc::operator*(const CDonThuc& x) {
	return CDonThuc(HeSo * x.HeSo, Bac + x.Bac);
}

CDonThuc CDonThuc::operator/(const CDonThuc& x) {
	return CDonThuc(HeSo / x.HeSo, Bac - x.Bac);
}

CDonThuc& CDonThuc::operator*=(const CDonThuc& x) {
	*this = *this * x;
	return *this;
}

CDonThuc& CDonThuc::operator/=(const CDonThuc& x) {
	*this = *this / x;
	return *this;
}