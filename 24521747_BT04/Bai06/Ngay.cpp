#include "Ngay.h"
#include <iostream>
using namespace std;

CNgay::CNgay()
{
	Ngay = 0;
	Thang = 0;
	Nam = 0;
}

CNgay::~CNgay() {}

istream& operator>>(istream& is, CNgay& n)
{
	cout << "Nhap Ngay: ";
	is >> n.Ngay;
	cout << "Nhap Thang: ";
	is >> n.Thang;
	cout << "Nhap Nam: ";
	is >> n.Nam;
	return is;
}

ostream& operator<<(ostream& os, CNgay n)
{
	os << "Ngay vua nhap " << n.Ngay << "/" << n.Thang << "/" << n.Nam;
	return os;
}
