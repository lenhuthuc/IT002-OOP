#include "Diem.h"
#include <iostream>
using namespace std;

CDiem::CDiem()
{
	x = 0;
	y = 0;
}

CDiem::~CDiem() {}

istream& operator>>(istream& is, CDiem& d)
{
	cout << "Nhap x: ";
	is >> d.x;
	cout << "Nhap y: ";
	is >> d.y;
	return is;
}

ostream& operator<<(ostream& os, CDiem d)
{
	cout << "Diem: ";
	os << "(" << d.x << "," << d.y << ")";
	return os;
}