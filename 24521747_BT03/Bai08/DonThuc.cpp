#include "DonThuc.h"
#include <iostream>
using namespace std;


CDonThuc::CDonThuc()
{
	heSo = 0;
	bac = 0;
	heSoTudo = 0;
}

CDonThuc::CDonThuc(int a, int b, int c)
{
	heSo = a;
	bac = b;
	heSoTudo = c;
}

CDonThuc::CDonThuc(const CDonThuc& dt)
{
	heSo = dt.heSo;
	bac = dt.bac;
	heSoTudo = dt.heSoTudo;
}

istream& operator >>(istream& in, CDonThuc& dt)
{
	cout << "Nhap he so: ";
	in >> dt.heSo;
	cout << "Nhap bac: ";
	in >> dt.bac;
	cout << "Nhap he so tu do: ";
	in >> dt.heSoTudo;
	return in;
}

ostream& operator <<(ostream& out, CDonThuc& dt)
{
	out << "Don thuc: " << dt.heSo << "x^" << dt.bac;
	if (dt.heSoTudo > 0) out << " + " << dt.heSoTudo;
	else if (dt.heSoTudo < 0) out << " - " << -dt.heSoTudo;
	return out;
}

CDonThuc::~CDonThuc() {}