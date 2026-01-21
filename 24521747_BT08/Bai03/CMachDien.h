#pragma once
#include <iostream>
using namespace std;
#include <string>
class CMachDien
{
private:
	int n;
	CMachDien* ds[100];
public:
	virtual void Nhap() = 0;
	virtual void Xuat() = 0;
	virtual float TinhDienTro() = 0;
};

