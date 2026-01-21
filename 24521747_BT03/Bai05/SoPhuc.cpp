#include "SoPhuc.h"
#include <iostream>
using namespace std;

CSoPhuc::CSoPhuc()
{
	phanThuc = 0;
	phanAo = 0;
}

CSoPhuc::CSoPhuc(float a, float b)
{
	phanThuc = a;
	phanAo = b;
}

CSoPhuc::CSoPhuc(const CSoPhuc& sp)
{
	phanThuc = sp.phanThuc;
	phanAo = sp.phanAo;
}

istream& operator >>(istream& in, CSoPhuc& sp)
{
	cout << "Nhap phan thuc: ";
	in >> sp.phanThuc;
	cout << "Nhap phan ao: ";
	in >> sp.phanAo;
	return in;
}

ostream& operator <<(ostream& out, CSoPhuc& sp)
{
	out << "So phuc: " << sp.phanThuc << " + " << sp.phanAo << "i" << endl;
	return out;
}

CSoPhuc::~CSoPhuc() {}
