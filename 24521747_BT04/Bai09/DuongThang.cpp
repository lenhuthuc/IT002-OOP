#include "DuongThang.h"
#include <iostream>
using namespace std;

CDuongThang::CDuongThang()
{
	a = b = c = 0;
}

CDuongThang::~CDuongThang() {}

istream& operator>>(istream& is, CDuongThang& dt)
{
	cout << "Nhap he so a: ";
	is >> dt.a;
	cout << "Nhap he so b: ";
	is >> dt.b;
	cout << "Nhap he so c: ";
	is >> dt.c;
	return is;
}

ostream& operator<<(ostream& os, CDuongThang& dt)
{
	os << "Duong thang: " << dt.a << "x + " << dt.b << "y + " << dt.c << " = 0";
	return os;
}
