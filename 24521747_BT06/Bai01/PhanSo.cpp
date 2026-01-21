#include <iostream>
#include "PhanSo.h"
using namespace std;

int CPhanSo::UCLN(int a, int b) {
	a = abs(a);
	b = abs(b);
	while (a * b != 0) {
		if (a > b) a -= b;
		else b -= a;
	}
	return (a + b);
}

void CPhanSo::RutGon() {
	int ucln = UCLN(TuSo, MauSo);
	TuSo /= ucln;
	MauSo /= ucln;
}

CPhanSo::CPhanSo() {
	TuSo = 0; 
	MauSo = 1;
}

CPhanSo::CPhanSo(int TuSo, int MauSo) {
	this->TuSo = TuSo;
	this->MauSo = MauSo;
	RutGon();
}

CPhanSo CPhanSo::operator+(const CPhanSo& x) {
	CPhanSo tmp;
	tmp.TuSo = TuSo * x.MauSo + x.TuSo * MauSo;
	tmp.MauSo = MauSo * x.MauSo;
	tmp.RutGon();
	return tmp;
}

CPhanSo CPhanSo::operator-(const CPhanSo& x) {
	CPhanSo tmp;
	tmp.TuSo = TuSo * x.MauSo - x.TuSo * MauSo;
	tmp.MauSo = MauSo * x.MauSo;
	tmp.RutGon();
	return tmp;
}

CPhanSo CPhanSo::operator*(const CPhanSo& x) {
	CPhanSo tmp;
	tmp.TuSo = TuSo * x.TuSo;
	tmp.MauSo = MauSo * x.MauSo;
	tmp.RutGon();
	return tmp;
}

CPhanSo CPhanSo::operator/(const CPhanSo& x) {
	CPhanSo tmp;
	tmp.TuSo = TuSo * x.MauSo;
	tmp.MauSo = MauSo * x.TuSo;
	tmp.RutGon();
	return tmp;
}

CPhanSo& CPhanSo::operator+=(const CPhanSo& x) {
	TuSo = TuSo * x.MauSo + x.TuSo * MauSo;
	MauSo = MauSo * x.MauSo;
	RutGon();
	return *this;
}

CPhanSo& CPhanSo::operator-=(const CPhanSo& x) {
	TuSo = TuSo * x.MauSo - x.TuSo * MauSo;
	MauSo = MauSo * x.MauSo;
	RutGon();
	return *this;
}

CPhanSo& CPhanSo::operator*=(const CPhanSo& x) {
	TuSo = TuSo * x.TuSo;
	MauSo = MauSo * x.MauSo;
	RutGon();
	return *this;
}

CPhanSo& CPhanSo::operator/=(const CPhanSo& x) {
	TuSo = TuSo * x.MauSo;
	MauSo = MauSo * x.TuSo;
	RutGon();
	return *this;
}

CPhanSo& CPhanSo::operator=(const CPhanSo& x) {
	this->TuSo = x.TuSo;
	this->MauSo = x.MauSo;
	this->RutGon();
	return *this;
}

CPhanSo& CPhanSo::operator++() {
	*this = *this + CPhanSo(1, 1);
	RutGon();
	return *this;
}

CPhanSo CPhanSo::operator++(int) {
	CPhanSo  tmp;
	tmp = *this;
	++(*this);
	return tmp;
}

CPhanSo& CPhanSo::operator--() {
	*this = *this - CPhanSo(1, 1);
	RutGon();
	return *this;
}

CPhanSo CPhanSo::operator--(int) {
	CPhanSo tmp;
	tmp = *this;
	--(*this);
	return tmp;
}

bool CPhanSo::operator>(const CPhanSo& x) {
	CPhanSo tmp = *this - x;
	return tmp.TuSo * tmp.MauSo > 0;
}

bool CPhanSo::operator<(const CPhanSo& x) {
	CPhanSo tmp = *this - x;
	return tmp.TuSo * tmp.MauSo < 0;
}

istream& operator>>(istream& is, CPhanSo& x) {
	cout << endl;
	cout << "Nhap tu so: ";
	is >> x.TuSo;
	cout << "Nhap mau so: ";
	is >> x.MauSo;
	x.RutGon();
	return is;
}

ostream& operator<<(ostream& os, const CPhanSo& x) {
	if (x.MauSo == 1) os << x.TuSo;
	else if (x.TuSo == 0) os << 0;
	else os << x.TuSo << "/" << x.MauSo;
	return os;
}



