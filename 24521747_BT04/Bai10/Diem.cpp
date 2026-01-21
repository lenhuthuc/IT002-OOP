#include "Diem.h"
#include <iostream>
using namespace std;

CDiem::CDiem()
{
	x = 0;
	y = 0;
}

CDiem::~CDiem()
{
}

float CDiem::getX()
{
	return x;
}

float CDiem::getY()
{
	return y;
}

istream& operator >> (istream& is, CDiem& dt)
{
	cout << "Nhap x: ";
	is >> dt.x;
	cout << "Nhap y: ";
	is >> dt.y;
	return is;
}

ostream& operator << (ostream& os, CDiem dt)
{
	os << "Diem: (" << dt.x << ", " << dt.y << ")" << endl;
	return os;
}
