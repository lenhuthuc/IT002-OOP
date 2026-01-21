#pragma once
#include <iostream>
#include "DiemKhongGian.h"
using namespace std;

class CHinhCau
{
private:
	double BanKinh;
	CDiemKhongGian Tam;
public:
	CHinhCau();
	CHinhCau(double banKinh, CDiemKhongGian tam);
	~CHinhCau();
	friend istream& operator>>(istream&, CHinhCau&);
	friend ostream& operator<<(ostream&, const CHinhCau&);
	CHinhCau& operator=(const CHinhCau& hinhCau);
	double getBanKinh() const;
	CDiemKhongGian getTam() const;
};

