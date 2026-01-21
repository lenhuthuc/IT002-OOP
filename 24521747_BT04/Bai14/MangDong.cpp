#include "MangDong.h"
#include <iostream>
using namespace std;

CMangDong::CMangDong()
{
	n = 0;
	a = nullptr;
}

CMangDong::~CMangDong()
{
	delete[] a;
}

istream& operator>>(istream& in, CMangDong& md)
{
	cout << "Nhap so phan tu: ";
	in >> md.n;
	md.a = new int[md.n];
	for (int i = 0; i < md.n; i++)
	{
		cout << "a[" << i << "] = ";
		in >> md.a[i];
	}
	return in;
}

ostream& operator<<(ostream& out, CMangDong md)
{
	out << "Mang da nhap: ";
	for (int i = 0; i < md.n; i++)
	{
		out << md.a[i] << " ";
	}
	return out;
}