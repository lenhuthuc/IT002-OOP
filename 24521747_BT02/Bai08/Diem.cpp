#include "Diem.h"
#include <iostream>
#include <cmath>
using namespace std;

void CDiem::Nhap()
{
	cout << "Nhap x: ";
	cin >> x;
	cout << "Nhap y: ";
	cin >> y;
}

void CDiem::Xuat()
{
	cout << "(" << x << ", " << y << ")";
}

float CDiem::GetX()
{
	return x;
}

float CDiem::GetY()
{
	return y;
}

void CDiem::setX(float xx)
{
	x = xx;
}

void CDiem::setY(float yy)
{
	y = yy;
}

float CDiem::TinhKhoangCach(CDiem d)
{
	return sqrt((x - d.x) * (x - d.x) + (y - d.y) * (y - d.y));
}