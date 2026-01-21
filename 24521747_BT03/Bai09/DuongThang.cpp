#include "DuongThang.h"
#include <iostream>
using namespace std;

CDuongThang::CDuongThang()
{
	a = b = c = 0;
}

CDuongThang::CDuongThang(float _a, float _b, float _c)
{
	a = _a;
	b = _b;
	c = _c;
}

CDuongThang::CDuongThang(const CDuongThang& dt)
{
	a = dt.a;
	b = dt.b;
	c = dt.c;
}

CDuongThang::~CDuongThang() {}

istream& operator>>(istream& is, CDuongThang& dt)
{
	cout << "ax + by + c = 0" << endl;
	cout << "Nhap he so a: ";
	is >> dt.a;
	cout << "Nhap he so b: ";
	is >> dt.b;
	cout << "Nhap he so c: ";
	is >> dt.c;
	return is;
}

ostream& operator<<(ostream& os, const CDuongThang& dt)
{
	os << "Duong thang: " << dt.a << "x + " << dt.b << "y + " << dt.c << " = 0";
	return os;
}
