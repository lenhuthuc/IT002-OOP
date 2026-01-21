#include "PhanSo.h"
#include <iostream>
using namespace std;

CPhanSo::CPhanSo(int tu, int mau) : tuSo(tu), mauSo(mau) {
	rutGon();
}

CPhanSo::CPhanSo(const CPhanSo& ps) : tuSo(ps.tuSo), mauSo(ps.mauSo) {}

CPhanSo::~CPhanSo() {}

int CPhanSo::getTuSo() const {
	return tuSo;
}

int CPhanSo::getMauSo() const {
	return mauSo;
}

void CPhanSo::setTuSo(int tu) {
	tuSo = tu;
	rutGon();
}

void CPhanSo::setMauSo(int mau) {
	if (mau != 0) {
		mauSo = mau;
		rutGon();
	}
	else {
		cout << "Mau so khong the bang 0!" << endl;
	}
}

int __gcd(int a, int b) {
	a = abs(a);
	b = abs(b);
	while (b != 0) {
		int temp = b;
		b = a % b;
		a = temp;
	}
	return a;
}

void CPhanSo::rutGon() {
	int gcd = __gcd(tuSo, mauSo);
	tuSo /= gcd;
	mauSo /= gcd;
	if (mauSo < 0) {
		tuSo = -tuSo;
		mauSo = -mauSo;
	}
}

ostream& operator<<(ostream& os, const CPhanSo& ps) {
	os << ps.tuSo << "/" << ps.mauSo;
	return os;
}

istream& operator>>(istream& is, CPhanSo& ps) {
	char slash;
	cout << "Nhap tu so: ";
	is >> ps.tuSo;
	cout << "Nhap mau so: ";
	is >> ps.mauSo;
	ps.rutGon();
	return is;
}

bool CPhanSo::operator==(const CPhanSo& ps) const {
	if (tuSo == ps.tuSo && mauSo == ps.mauSo) return true;
	return false;
}

bool CPhanSo::operator!=(const CPhanSo& ps) const {
	if (tuSo != ps.tuSo || mauSo != ps.mauSo) return true;
	return false;
}

bool CPhanSo::operator<(const CPhanSo& ps) const {
	if (tuSo * ps.mauSo < ps.tuSo * mauSo) {
		return true;
	}
	return false;
}

bool CPhanSo::operator<=(const CPhanSo& ps) const {
	if (*this < ps || *this == ps) {
		return true;
	}
	return false;
}

bool CPhanSo::operator>(const CPhanSo& ps) const {
	if (tuSo * ps.mauSo > ps.tuSo * mauSo) {
		return true;
	}
	return false;
}

bool CPhanSo::operator>=(const CPhanSo& ps) const {
	if (*this > ps || *this == ps) {
		return true;
	}
	return false;
}


