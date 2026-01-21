#pragma once
#include <iostream>
#include "DiemKhongGian.h"
using namespace std;

class CHinhCau
{
private:
	CDiemKhongGian O; 
	double R;
	double TheTich() const;
public:
	CHinhCau();
	CHinhCau(const CDiemKhongGian&, double);
	~CHinhCau();
	bool operator==(const CHinhCau& ) const;
	bool operator!=(const CHinhCau& ) const;
	bool operator<(const CHinhCau& ) const;
	bool operator>(const CHinhCau& ) const;
	bool operator<=(const CHinhCau& ) const;
	bool operator>=(const CHinhCau& ) const;
	friend istream& operator>>(istream&, CHinhCau&);
	friend ostream& operator<<(ostream&, CHinhCau&);
};

