#include "DuongTron.h"
#include <iostream>
using namespace std;

CDuongTron::CDuongTron() : BanKinh(0), Tam(CDiem()) {}
CDuongTron::CDuongTron(double banKinh, CDiem tam) : BanKinh(banKinh), Tam(tam) {}
CDuongTron::~CDuongTron() {}

istream& operator>>(istream& is, CDuongTron& dt) {
	cout << "Nhap ban kinh: ";
	is >> dt.BanKinh;
	is >> dt.Tam; 
	return is;
}

ostream& operator<<(ostream& os, const CDuongTron& dt) {
	os << "(x - " << dt.Tam.getX() << ")^2 + (y - " << dt.Tam.getY() << ")^2 = " << dt.BanKinh * dt.BanKinh;
	return os;
}

CDuongTron& CDuongTron::operator=(const CDuongTron& dt) {
	if (this != &dt) { 
		this->BanKinh = dt.BanKinh;
		this->Tam = dt.Tam; 
	}
	return *this;
}