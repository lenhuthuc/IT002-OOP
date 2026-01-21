#pragma once
#include <iostream>
using namespace std;

class CDiemKhongGian
{
private:
	float x, y, z;
public:
	CDiemKhongGian();
	~CDiemKhongGian();
	friend istream& operator>>(istream&, CDiemKhongGian&);
	friend ostream& operator<<(ostream&, CDiemKhongGian&);
};

