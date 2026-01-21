#pragma once
#include "CHinh.h"

class CHinhChuNhat :public CHinh
{
private:
	double R;
	double D;
public:
	CHinhChuNhat();
	CHinhChuNhat(const CDiem&, double, double);
	~CHinhChuNhat();
	void Nhap();
	void Xuat() const;
	double DienTich() const;
	double ChuVi() const;
	double getR() const;
	double getD() const;
};

