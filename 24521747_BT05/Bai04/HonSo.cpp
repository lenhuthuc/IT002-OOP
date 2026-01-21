#include "HonSo.h"
#include "PhanSo_copy.h"
#include <iostream>
using namespace std;

CHonSo::CHonSo() : Nguyen(0), PhanSo() {}
CHonSo::CHonSo(int nguyen, int tu, int mau) : Nguyen(nguyen), PhanSo(CPhanSo(tu,mau)) {}
CHonSo::~CHonSo() {}
istream& operator>>(istream& is, CHonSo& hs) {
	cout << "Nhap nguyen: ";
	is >> hs.Nguyen;
	is >> hs.PhanSo; 
	return is;
}
ostream& operator<<(ostream& os, const CHonSo& hs) {
	os << hs.Nguyen << " " << hs.PhanSo;
	return os;
}

CHonSo& CHonSo::operator=(const CHonSo& hs) {
	if (this != &hs) {
		Nguyen = hs.Nguyen;
		PhanSo = hs.PhanSo; 
	}
	return *this;
}
