#pragma once
#include <iostream>
using namespace std;
class CDuongThang
{
private:
	float a, b, c; // ax + by + c = 0
public:
	CDuongThang();
	~CDuongThang();
	friend istream& operator>>(istream&, CDuongThang&);
	friend ostream& operator<<(ostream&, CDuongThang&);
};

