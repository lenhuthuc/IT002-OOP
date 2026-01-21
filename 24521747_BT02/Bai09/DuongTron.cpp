#include "DuongTron.h"
#include <iostream>
using namespace std;

void CDuongTron::Nhap()
{
	cout << "Nhap tam O: " << endl;
	m_O.Nhap();
	cout << "Nhap ban kinh: ";
	cin >> m_fBanKinh;
}

void CDuongTron::Xuat()
{
	cout << "Duong tron co tam O: ";
	m_O.Xuat();
	cout << " va ban kinh: " << m_fBanKinh << endl;
}

float CDuongTron::TinhChuVi()
{
	return 2 * 3.14 * m_fBanKinh;
}

float CDuongTron::TinhDienTich()
{
	return 3.14 * m_fBanKinh * m_fBanKinh;
}
