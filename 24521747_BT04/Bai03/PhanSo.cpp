#include "PhanSo.h"
#include <iostream>
using namespace std;

CPhanSo::CPhanSo()
{
	tu = 0;
	mau = 1;
}

CPhanSo::~CPhanSo() {}

istream& operator>>(istream& in, CPhanSo& ps)
{
	cout << "Nhap tu so: ";
	in >> ps.tu;
	cout << "Nhap mau so: ";
	in >> ps.mau;
	return in;
}

ostream& operator<<(ostream& out, CPhanSo ps)
{
	out << ps.tu << "/" << ps.mau;
	return out;
}
