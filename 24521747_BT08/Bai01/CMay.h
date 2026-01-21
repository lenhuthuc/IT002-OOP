#pragma once
#include <iostream>
#include "CChiTiet.h"

class CMay
{
private:
	int N;
	CChiTiet* ds[100];
public:
	void Nhap();
	void Xuat();
	float TinhTien();
	CChiTiet* TinhTien(string);
	CChiTiet* TimKiem(string);
	int DemChiTietDon();
};

