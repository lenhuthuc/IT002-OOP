
#include "Diem.h"
#include <iostream>
using namespace std;

CDiem::CDiem()
{
	x = 0;
	y = 0;
}

CDiem::CDiem(float a, float b)
{
	x = a;
	y = b;
}

CDiem::~CDiem() {}

istream& operator >> (istream& in, CDiem& d)
{
	cout << "Nhap x: ";
	in >> d.x;
	cout << "Nhap y: ";
	in >> d.y;
	return in;
}

ostream& operator << (ostream& out, CDiem d)
{
	out << "(" << d.x << "," << d.y << ")";
	return out;
}
