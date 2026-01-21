#pragma once
#include <iostream>
#include "DiemKhongGian.h"
using namespace std;

class CHinhCau
{
private:
	CDiemKhongGian O;
	float r;
public:
	CHinhCau();
	CHinhCau(CDiemKhongGian, float);
	~CHinhCau();
	friend istream& operator >> (istream&, CHinhCau&);
	friend ostream& operator << (ostream&, CHinhCau);
};

