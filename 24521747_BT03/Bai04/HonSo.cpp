#include "HonSo.h"
#include "PhanSo.h"
#include <iostream>
using namespace std;

CHonSo::CHonSo()
{
	phanNguyen = 0;
	phanThapPhan = CPhanSo();
}

CHonSo::CHonSo(int a, CPhanSo b)
{
	phanNguyen = a;
	phanThapPhan = b;
}	

CHonSo::~CHonSo() {}

istream& operator >>(istream& in, CHonSo& hs)
{
	cout << "Nhap phan nguyen: ";
	in >> hs.phanNguyen;
	in >> hs.phanThapPhan;
	return in;
}

ostream& operator <<(ostream& out, CHonSo& hs)
{
	out << "Hon so: " << hs.phanNguyen << " " << hs.phanThapPhan << endl;
	return out;
}
