#include "ThoiGian.h"
#include <iostream>
using namespace std;

CThoiGian::CThoiGian() : Gio(0), Phut(0), Giay(0) {}
CThoiGian::CThoiGian(int gio, int phut, int giay) : Gio(gio), Phut(phut), Giay(giay) {}
CThoiGian::~CThoiGian() {}
istream& operator>>(istream& is, CThoiGian& tg) {
	cout << "Nhap gio: ";
	is >> tg.Gio;
	cout << "Nhap phut: ";
	is >> tg.Phut;
	cout << "Nhap giay: ";
	is >> tg.Giay;
	return is;
}
ostream& operator<<(ostream& os, const CThoiGian& tg) {
	os << tg.Gio << " gio " << tg.Phut << " phut " << tg.Giay << " giay";
	return os;
}
CThoiGian& CThoiGian::operator=(const CThoiGian& tg) {
	if (this != &tg) {
		this->Gio = tg.Gio;
		this->Phut = tg.Phut;
		this->Giay = tg.Giay;
	}
	return *this;
}

