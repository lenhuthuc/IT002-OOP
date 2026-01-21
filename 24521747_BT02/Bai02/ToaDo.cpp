#include "ToaDo.h"
#include <iostream>
using namespace std;

void CToaDo::Nhap() {
	cout << "Nhap x: ";
	cin >> m_x;
	cout << "Nhap y: ";
	cin >> m_y;
}

void CToaDo::Xuat() {
	cout << "(" << m_x << ", " << m_y << ")" << endl;
}

float CToaDo::TinhKhoangCach(CToaDo td) {
	return sqrt(pow(m_x - td.m_x, 2) + pow(m_y - td.m_y, 2));
}