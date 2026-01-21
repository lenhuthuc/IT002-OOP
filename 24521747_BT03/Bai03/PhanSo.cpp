#include "PhanSo.h"
#include <iostream>
using namespace std;

CPhanSo::CPhanSo()
{
	tu = 0;
	mau = 1;
}

CPhanSo::CPhanSo(int t, int m)
{
	tu = t;
	mau = m;
}

CPhanSo::CPhanSo(const CPhanSo& x)
{
	tu = x.tu;
	mau = x.mau;
}

CPhanSo::~CPhanSo() {}

istream& operator >>(istream& is, CPhanSo& x) {
	cout << "Nhap tu so: ";
	is >> x.tu;
	cout << "Nhap mau so: ";
	is >> x.mau;
	return is;
}

ostream& operator <<(ostream& os, CPhanSo& x) {
	os << "Phan so la: " << x.tu << "/" << x.mau << endl;
	return os;
}

