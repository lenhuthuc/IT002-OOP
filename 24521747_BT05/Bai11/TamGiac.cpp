#include "TamGiac.h"
#include "Diem.h"
#include <iostream>
using namespace std;

CTamGiac::CTamGiac() {}
CTamGiac::CTamGiac(CDiem _a, CDiem _b, CDiem _c) : a(_a), b(_b), c(_c) {}
CTamGiac::~CTamGiac() {}

istream& operator>>(istream& is, CTamGiac& tg) {
	cout << "Nhap diem A: ";
	is >> tg.a;
	cout << "Nhap diem B: ";
	is >> tg.b;
	cout << "Nhap diem C: ";
	is >> tg.c;
	return is;
}

ostream& operator<<(ostream& os, const CTamGiac& tg) {
	os << "Diem A: " << tg.a << "\n";
	os << "Diem B: " << tg.b << "\n";
	os << "Diem C: " << tg.c << "\n";
	return os;
}

CTamGiac& CTamGiac::operator=(const CTamGiac& tg) {
	if (this != &tg) {
		this->a = tg.a;
		this->b = tg.b;
		this->c = tg.c;
	}
	return *this;
}
