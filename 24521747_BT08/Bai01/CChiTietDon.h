#pragma once
#include "CChiTiet.h"
#include <iostream>
using namespace std;

class CChiTietDon :public CChiTiet
{
private:
	float GiaTien;
public:
	void Nhap();
	void Xuat();
	float TinhTien();
	CChiTiet* TimKiem(string);
	int DemChiTietDon();
};
