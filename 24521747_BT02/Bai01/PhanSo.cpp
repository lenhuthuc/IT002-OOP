#include "PhanSo.h"
#include <iostream>
using namespace std;

void CPhanSo::Input() {
	cout << "Nhap tu so: ";
	cin >> m_tu;
	cout << "Nhap mau so: ";
	cin >> m_mau;
}

void CPhanSo::Output() {
	cout << m_tu << "/" << m_mau << endl;
}

int CPhanSo::KiemTraPhanSo() {
	return m_mau * m_tu;	
}