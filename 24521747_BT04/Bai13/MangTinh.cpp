#include "MangTinh.h"
#include <iostream>
using namespace std;

CMangTinh::CMangTinh()
{
	n = 0;
}

CMangTinh::~CMangTinh()
{
}

istream& operator>>(istream& in, CMangTinh& mt)
{
	cout << "Nhap so phan tu: ";
	in >> mt.n;
	for (int i = 0; i < mt.n; i++)
	{
		cout << "a[" << i << "] = ";
		in >> mt.a[i];
	}
	return in;
}

ostream& operator<<(ostream& out, CMangTinh mt)
{
	out << "Mang da nhap: ";
	for (int i = 0; i < mt.n; i++)
	{
		out << mt.a[i] << " ";
	}
	return out;
}
