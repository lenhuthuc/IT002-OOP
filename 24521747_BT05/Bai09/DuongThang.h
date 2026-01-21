#pragma once
#include <iostream>
using namespace std;

class CDuongThang
{
private:
	double a;
	double b;
	double c;
public:
	CDuongThang();
	CDuongThang(double a, double b, double c);
	~CDuongThang();
	friend istream& operator>>(istream& is, CDuongThang& dt);
	friend ostream& operator<<(ostream& os, const CDuongThang& dt);
	CDuongThang& operator=(const CDuongThang& dt);
};

