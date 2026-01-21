#pragma once
#include <iostream>
#include "PhanSo.h"
using namespace std;
class CHonSo
{
private:
	int PhanNguyen;
	CPhanSo PhanPhanSo;
public:
	CHonSo(int phanNguyen = 0, int tu = 0, int mau = 1);
	~CHonSo();
	int getPhanNguyen() const;
	CPhanSo getPhanPhanSo() const;
	friend istream& operator>>(istream&, CHonSo&);
	friend ostream& operator<<(ostream&, CHonSo&);
	bool operator==(const CHonSo& hs) const;
	bool operator!=(const CHonSo& hs) const;
	bool operator>(const CHonSo& hs) const;
	bool operator<(const CHonSo& hs) const;
	bool operator>=(const CHonSo& hs) const;
	bool operator<=(const CHonSo& hs) const;
};

