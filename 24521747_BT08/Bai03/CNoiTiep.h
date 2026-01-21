#pragma once
#include "CMachDien.h"
class CNoiTiep:public CMachDien
{
private:
	int n;
	CMachDien* d[100];
public:
	void Nhap();
	void Xuat();
	float TinhDienTro();
};

