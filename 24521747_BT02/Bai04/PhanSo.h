#pragma once
class CPhanSo
{
private:
	int m_tu;
	int m_mau;
public:
	void Nhap();
	void Xuat();
	CPhanSo Cong(CPhanSo ps);
	CPhanSo Tru(CPhanSo ps);
	CPhanSo Nhan(CPhanSo ps);
	CPhanSo Chia(CPhanSo ps);
};

