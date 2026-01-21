#include "SoPhuc.h"
#include <iostream>
using namespace std;


CSoPhuc::CSoPhuc()
{
	phanThuc = 0;
	phanAo = 0;
}

CSoPhuc::~CSoPhuc() {}

istream& operator>>(istream& in, CSoPhuc& sp)
{
	cout << "Nhap phan thuc: ";
	in >> sp.phanThuc;
	cout << "Nhap phan ao: ";
	in >> sp.phanAo;
	return in;
}

ostream& operator<<(ostream& out, CSoPhuc& sp)
{
	out << "So phuc vua nhap: ";
	out << sp.phanThuc << "+" << sp.phanAo << "i";
	return out;
}
