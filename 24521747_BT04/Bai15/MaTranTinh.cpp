#include "MaTranTinh.h"
#include <iostream>
using namespace std;

CMaTranTinh::CMaTranTinh()
{
	m = 0;
	n = 0;
}

CMaTranTinh::~CMaTranTinh()
{
}

istream& operator>>(istream& in, CMaTranTinh& mt)
{
	cout << "Nhap so hang: ";
	in >> mt.m;
	cout << "Nhap so cot: ";
	in >> mt.n;
	for (int i = 0; i < mt.m; i++)
	{
		for (int j = 0; j < mt.n; j++)
		{
			cout << "a[" << i << "][" << j << "] = ";
			in >> mt.a[i][j];
		}
	}
	return in;
}

ostream& operator<<(ostream& out, CMaTranTinh& mt)
{
	out << "Ma tran da nhap: " << endl;
	for (int i = 0; i < mt.m; i++)
	{
		for (int j = 0; j < mt.n; j++)
		{
			out << mt.a[i][j] << " ";
		}
		out << endl;
	}
	return out;
}