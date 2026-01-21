#pragma once
#include <iostream>
using namespace std;

class CThoiGian
{
private:
	int gio;
	int phut;
	int giay;
public:
	CThoiGian();
	CThoiGian(int, int, int);
	CThoiGian(const CThoiGian&);
	~CThoiGian();
	friend istream& operator >>(istream&, CThoiGian&);
	friend ostream& operator <<(ostream&, CThoiGian&);
};

