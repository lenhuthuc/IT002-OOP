#pragma once
#include <iostream>
#include "CHinh.h"
using namespace std;

class CMatPhang
{
private:
	int n;
	CHinh* ds[100];
public:
	CMatPhang();
	CMatPhang(int);
	~CMatPhang();
	void Nhap();
	void Xuat() const;
	void XuatKemChuVi() const;
	void XuatKemDienTich() const;
	double TongDienTich() const;
};

