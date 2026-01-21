#include "DonThuc.h"
#include <iostream>
using namespace std;

CDonThuc::CDonThuc()
{
	m_heso = 0;
	m_bac = 0;
	m_hesoTudo = 0;
}

CDonThuc::~CDonThuc()
{
}

istream& operator>>(istream& is, CDonThuc& dt)
{
	cout << "Nhap he so: ";
	is >> dt.m_heso;
	cout << "Nhap bac: ";
	is >> dt.m_bac;
	cout << "Nhap he so tu do: ";
	is >> dt.m_hesoTudo;
	return is;
}

ostream& operator<<(ostream& os, CDonThuc& dt)
{
	os << dt.m_heso << "x^" << dt.m_bac << "+" <<dt.m_hesoTudo;
	return os;
}
