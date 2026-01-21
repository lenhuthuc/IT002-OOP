#include "HonSo.h"
#include "PhanSo.h"
#include <iostream>
using namespace std;

CHonSo::CHonSo()
{
	phanNguyen = 0;
	phanTu = CPhanSo();
}

CHonSo::~CHonSo() {}

istream& operator>>(istream& in, CHonSo& hs)
{
	cout << "Nhap phan nguyen: ";
	in >> hs.phanNguyen;
	in >> hs.phanTu;
	return in;
}

ostream& operator<<(ostream& out, CHonSo& hs)
{
	out << "Hon so vua nhap: ";
	out << hs.phanNguyen << "+" << hs.phanTu;
	return out;
}
