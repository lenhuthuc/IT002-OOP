#include "PhanSo.h"
#include <iostream>
using namespace std;

void CPhanSo::Nhap()
{
	cout << "Nhap tu so: ";
	cin >> m_tu;
	cout << "Nhap mau so: ";
	cin >> m_mau;
}

void CPhanSo::Xuat()
{
	cout << m_tu << "/" << m_mau << endl;
}

CPhanSo CPhanSo::Cong(CPhanSo ps)
{
	CPhanSo kq;
	kq.m_tu = m_tu * ps.m_mau + m_mau * ps.m_tu;
	kq.m_mau = m_mau * ps.m_mau;
	return kq;
}

CPhanSo CPhanSo::Tru(CPhanSo ps)
{
	CPhanSo kq;
	kq.m_tu = m_tu * ps.m_mau - m_mau * ps.m_tu;
	kq.m_mau = m_mau * ps.m_mau;
	return kq;
}

CPhanSo CPhanSo::Nhan(CPhanSo ps)
{
	CPhanSo kq;
	kq.m_tu = m_tu * ps.m_tu;
	kq.m_mau = m_mau * ps.m_mau;
	return kq;
}

CPhanSo CPhanSo::Chia(CPhanSo ps)
{
	CPhanSo kq;
	kq.m_tu = m_tu * ps.m_mau;
	kq.m_mau = m_mau * ps.m_tu;
	return kq;
}

