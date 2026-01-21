#include "DaThucTinh.h"
#include <iostream>
using namespace std;

CDaThucTinh::CDaThucTinh()
{
	n = 0;
	for (int i = 0; i < 100; i++)
	{
		a[i] = 0;
	}
}

CDaThucTinh::~CDaThucTinh()
{
}

istream& operator>>(istream& in, CDaThucTinh& dt)
{
	cout << "Nhap bac da thuc: ";
	in >> dt.n;
	for (int i = 0; i <= dt.n; i++)
	{
		cout << "Nhap he so x^" << i << " : ";
		in >> dt.a[i];
	}
	return in;
}

ostream& operator<<(ostream& out, CDaThucTinh& dt)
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
