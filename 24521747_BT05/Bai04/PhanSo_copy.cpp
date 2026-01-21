#include "PhanSo_copy.h"
#include <iostream>
using namespace std;

CPhanSo::CPhanSo() : TuSo(0), MauSo(1) {}
CPhanSo::CPhanSo(int tu, int mau) : TuSo(tu), MauSo(mau) {}
CPhanSo::~CPhanSo() {}

int CPhanSo::getTuSo() const {
	return TuSo;
}

int CPhanSo::getMauSo() const {
	return MauSo;
}

istream& operator>>(istream& is, CPhanSo& ps) {
	cout << "Nhap tu so: ";
	is >> ps.TuSo;
	cout << "Nhap mau so: ";
	is >> ps.MauSo;
	return is;
}

ostream& operator<<(ostream& os, const CPhanSo& ps) {
	os << ps.TuSo << "/" << ps.MauSo;
	return os;
}

CPhanSo& CPhanSo::operator=(const CPhanSo& ps) {
	if (this != &ps) {
		TuSo = ps.TuSo;
		MauSo = ps.MauSo;
	}
	return *this;
}
