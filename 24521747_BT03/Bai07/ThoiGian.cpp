#include "ThoiGian.h"
#include <iostream>
using namespace std;

CThoiGian::CThoiGian()
{
	giay = 0;
	phut = 0;
	gio = 0;
}

CThoiGian::CThoiGian(int a, int b, int c)
{
	giay = a;
	phut = b;
	gio = c;
}

CThoiGian::CThoiGian(const CThoiGian& tg)
{
	giay = tg.giay;
	phut = tg.phut;
	gio = tg.gio;
}

istream& operator >>(istream& in, CThoiGian& tg)
{
	cout << "Nhap gio: ";
	in >> tg.gio;
	cout << "Nhap phut: ";
	in >> tg.phut;
	cout << "Nhap giay: ";
	in >> tg.giay;
	return in;
}

ostream& operator <<(ostream& out, CThoiGian& tg)
{
	out << "Thoi gian: " << tg.gio << ":" << tg.phut << ":" << tg.giay << endl;
	return out;
}

CThoiGian::~CThoiGian() {}
