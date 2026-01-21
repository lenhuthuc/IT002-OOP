#include "DiemKhongGian.h"
#include <iostream>
using namespace std;

CDiemKhongGian::CDiemKhongGian()
{
	x = 0;
	y = 0;
	z = 0;
}

CDiemKhongGian::CDiemKhongGian(float x, float y, float z)
{
	this->x = x;
	this->y = y;
	this->z = z;
}

CDiemKhongGian::~CDiemKhongGian() {}

istream& operator >> (istream& in, CDiemKhongGian& d)
{
	cout << "Nhap x: ";
	in >> d.x;
	cout << "Nhap y: ";
	in >> d.y;
	cout << "Nhap z: ";
	in >> d.z;
	return in;
}

ostream& operator << (ostream& out, CDiemKhongGian& d)
{
	out << "Diem: (" << d.x << ", " << d.y << ", " << d.z << ")" << endl;
	return out;
}

float CDiemKhongGian::getX()
{
	return x;
}

float CDiemKhongGian::getY()
{
	return y;
}

float CDiemKhongGian::getZ()
{
	return z;
}

void CDiemKhongGian::setX(float x)
{
	this->x = x;
}

void CDiemKhongGian::setY(float y)
{
	this->y = y;
}

void CDiemKhongGian::setZ(float z)
{
	this->z = z;
}


