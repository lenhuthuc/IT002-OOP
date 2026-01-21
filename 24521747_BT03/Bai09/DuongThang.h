#pragma once
#include <iostream>
using namespace std;

class CDuongThang
{
private:
	float a, b, c;
public:
	CDuongThang();
	CDuongThang(float, float, float);
	CDuongThang(const CDuongThang&);
	~CDuongThang();
	friend istream& operator>>(istream&, CDuongThang&);
	friend ostream& operator<<(ostream&, const CDuongThang&);
};

