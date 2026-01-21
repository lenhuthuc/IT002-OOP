#include "PhanSo.h"
#include <iostream>
using namespace std;

CPhanSo::CPhanSo()
{
	tuSo = 0;
	mauSo = 1;
}

CPhanSo::~CPhanSo() {}

istream& operator>>(istream& in, CPhanSo& ps)
{
	cout << "Nhap tu so: ";
	in >> ps.tuSo;
	cout << "Nhap mau so: ";
	in >> ps.mauSo;
	return in;
}

ostream& operator<<(ostream& out, CPhanSo& ps)
{
	out << ps.tuSo << "/" << ps.mauSo;
	return out;
}
