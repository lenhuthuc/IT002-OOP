#include "ThoiGian.h"
#include <iostream>
using namespace std;

CThoiGian::CThoiGian()
{
	m_gio = 0;
	m_phut = 0;
	m_giay = 0;
}

CThoiGian::~CThoiGian()
{
}

istream& operator>>(istream& is, CThoiGian& tg)
{
	cout << "Nhap gio: ";
	is >> tg.m_gio;
	cout << "Nhap phut: ";
	is >> tg.m_phut;
	cout << "Nhap giay: ";
	is >> tg.m_giay;
	return is;
}

ostream& operator<<(ostream& os, CThoiGian& tg)
{
	os << tg.m_gio << ":" << tg.m_phut << ":" << tg.m_giay;
	return os;
}

