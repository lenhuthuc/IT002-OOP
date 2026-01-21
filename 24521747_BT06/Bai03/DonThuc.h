#pragma once
#include <iostream>
using namespace std;

class CDonThuc
{
private:
	double HeSo;
	int Bac;
public:
	CDonThuc();
	CDonThuc(double, int);
	~CDonThuc();
	friend istream& operator>>(istream&, CDonThuc&);
	friend ostream& operator<<(ostream&, const CDonThuc&);
	CDonThuc operator*(const CDonThuc&);
	CDonThuc operator/(const CDonThuc&);
	CDonThuc& operator*=(const CDonThuc&);
	CDonThuc& operator/=(const CDonThuc&);
};

