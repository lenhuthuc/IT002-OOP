#include "MaTranDong.h"
#include <iostream>
using namespace std;

CMaTranDong::CMaTranDong()
{
	m = 0;
	n = 0;
	a = nullptr;
}

CMaTranDong::~CMaTranDong()
{
	if (a != nullptr)
	{
		for (int i = 0; i < m; i++)
		{
			delete[] a[i];
		}
		delete[] a;
	}
}

istream& operator>>(istream& in, CMaTranDong& mt)
{
	cout << "Nhap so hang: ";
	in >> mt.m;
	cout << "Nhap so cot: ";
	in >> mt.n;
	mt.a = new int* [mt.m];
	for (int i = 0; i < mt.m; i++)
	{
		mt.a[i] = new int[mt.n];
		for (int j = 0; j < mt.n; j++)
		{
			cout << "a[" << i << "][" << j << "] = ";
			in >> mt.a[i][j];
		}
	}
	return in;
}

ostream& operator<<(ostream& out, CMaTranDong& mt)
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
