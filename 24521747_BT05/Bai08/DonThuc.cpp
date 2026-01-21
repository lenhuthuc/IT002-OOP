#include "DonThuc.h"
#include <iostream>
using namespace std;

CDonThuc::CDonThuc() : HeSo(0), SoMu(0) {}
CDonThuc::CDonThuc(int heSo, int soMu) : HeSo(heSo), SoMu(soMu) {}
CDonThuc::~CDonThuc() {}

istream& operator>>(istream& is, CDonThuc& dt) {
	cout << "Nhap he so: ";
	is >> dt.HeSo;
	cout << "Nhap so mu: ";
	is >> dt.SoMu;
	return is;
}

ostream& operator<<(ostream& os, const CDonThuc& dt) {
	os << dt.HeSo << "x^" << dt.SoMu;
	return os;
}

CDonThuc& CDonThuc::operator=(const CDonThuc& dt) {
	if (this != &dt) {
		this->HeSo = dt.HeSo;
		this->SoMu = dt.SoMu;
	}
	return *this;
}
