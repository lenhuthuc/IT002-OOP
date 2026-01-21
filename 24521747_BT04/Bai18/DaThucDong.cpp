#include "DaThucDong.h"
#include <iostream>
using namespace std;

CDaThucDong::CDaThucDong()
{
	n = 0;
	a = nullptr;
}

CDaThucDong::~CDaThucDong()
{
	delete[] a;
}

istream& operator>>(istream& in, CDaThucDong& dt)
{
	cout << "Nhap bac da thuc: ";
	in >> dt.n;
	dt.a = new int[dt.n + 1];
	for (int i = 0; i <= dt.n; i++)
	{
		cout << "Nhap he so x^" << i << " : ";
		in >> dt.a[i];
	}
	return in;
}

ostream& operator<<(ostream& out, CDaThucDong& dt)
{
	out << "Da thuc da nhap: ";
	for (int i = dt.n; i >= 0; i--)
	{
		if (i == 0)
		{
			if (dt.a[i] >= 0 && i != dt.n) out << "+";
			out << dt.a[i];
		}
		else
		{
			if (dt.a[i] >= 0 && i != dt.n) out << "+";
			out << dt.a[i];
			if (i != 1) out << "x^" << i;
			else out << "x";
		}
	}
	return out;
}