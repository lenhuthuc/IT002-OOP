#pragma once
#include <iostream>
using namespace std;

class CThoiGian
{
private:
	int m_gio;
	int m_phut;
	int m_giay;
public:
	CThoiGian();
	~CThoiGian();
	friend istream& operator>>(istream&, CThoiGian&);
	friend ostream& operator<<(ostream&, CThoiGian&);
};

