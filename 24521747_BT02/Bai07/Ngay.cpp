#include "Ngay.h"
#include <iostream>
using namespace std;

void CNgay::Nhap() {
	cout << "Nhap ngay: ";
	cin >> m_nNgay;
	cout << "Nhap thang: ";
	cin >> m_nThang;
	cout << "Nhap nam: ";
	cin >> m_nNam;
	cout << endl;
}

void CNgay::Xuat() {
	cout << m_nNgay << "/" << m_nThang << "/" << m_nNam;
}

bool CNgay::KiemTraNamNhuan() {
	if (m_nNam % 4 == 0 && m_nNam % 100 != 0 || m_nNam % 400 == 0)
		return true;
	return false;
}

CNgay CNgay::NgayHomQua() {
	int NgayToiDa = NgayTrongThang[m_nThang - 1];
	if (m_nThang == 2 && KiemTraNamNhuan()) NgayToiDa = 29;
	m_nNgay--;
	if (m_nNgay < 1) {
		m_nThang--;
		if (m_nThang < 1) {
			m_nThang = 12;
			m_nNam--;
		}
		m_nNgay = NgayTrongThang[m_nThang - 1];
	}
	return *this;
}

int CNgay::NgayTrongThang[12] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };