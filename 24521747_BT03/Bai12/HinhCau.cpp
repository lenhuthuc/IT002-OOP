#include "HinhCau.h"
#include <iostream>
using namespace std;

CHinhCau::CHinhCau()
{
	O = CDiemKhongGian();
	r = 0;
}

CHinhCau::CHinhCau(CDiemKhongGian O, float r)
{
	this->O = O;
	this->r = r;
}

CHinhCau::~CHinhCau() {}

istream& operator >> (istream& in, CHinhCau& h)
{
	cout << "Nhap tam O: " << endl;
	in >> h.O;
	cout << "Nhap ban kinh r: ";
	in >> h.r;
	return in;
}

ostream& operator << (ostream& out, CHinhCau h) {
	out << "Phuong trinh hinh cau: (x - " << h.O.getX() << ")^2 + (y - " << h.O.getY() << ")^2 + (z - " << h.O.getZ() << ")^2 = " << h.r * h.r << endl;
	return out;
}
