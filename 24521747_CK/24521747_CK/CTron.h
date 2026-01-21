#pragma once
#include "CHinh.h"
class CTron : public CHinh
{
private:
	double R;
public:
	CTron();
	CTron(const CDiem&, double);
	~CTron();
	void Nhap();
	void Xuat() const;
	double DienTich() const;
	double ChuVi() const;
	double getR() const;
};

