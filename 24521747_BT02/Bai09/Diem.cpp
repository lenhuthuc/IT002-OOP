#include "Diem.h"
#include <iostream>
using namespace std;

void CDiem::Nhap()
{
	cout << "Nhap hoanh do: ";
	cin >> m_x;
	cout << "Nhap tung do: ";
	cin >> m_y;
}

void CDiem::Xuat()
{
	cout << "(" << m_x << ", " << m_y << ")";
}

float CDiem::GetX()
{
	return m_x;
}

float CDiem::GetY()
{
	return m_y;
}

void CDiem::setX(float x)
{
	m_x = x;
}

void CDiem::setY(float y)
{
	m_y = y;
}

float CDiem::TinhKhoangCach(CDiem d)
{
	return sqrt(pow(m_x - d.m_x, 2) + pow(m_y - d.m_y, 2));
}

