#pragma once
#include "CChiTiet.h"
#include <iostream>
using namespace std;

class CChiTietPhuc : public CChiTiet
{
private:
	int N;
	CChiTiet* ds[100];
public:
	void Nhap();
	void Xuat();
	float TinhTien();
	CChiTiet* TimKiem(string);
	int DemChiTietDon();
};
