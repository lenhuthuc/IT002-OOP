#include "PhanSo.h"
#include <iostream>
using namespace std;

void CPhanSo::Nhap() {
	cout << "Tu so: ";
	cin >> m_tu;
	cout << "Mau so: ";
	cin >> m_mau;
	cout << endl;
}

void CPhanSo::Xuat() {
	cout << "Phan so : ";
	cout << m_tu << "/" << m_mau << endl;
}

CPhanSo CPhanSo::PhanSoLonHon(CPhanSo other) {
	return (m_tu * other.m_mau > other.m_tu * m_mau) ? *this : other;
}