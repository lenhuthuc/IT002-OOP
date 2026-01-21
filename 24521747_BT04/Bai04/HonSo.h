#pragma once
#include <iostream>
#include "PhanSo.h"
using namespace std;

class CHonSo
{
private:
	int phanNguyen;
	CPhanSo phanTu;
public:
	CHonSo();
	~CHonSo();
	friend istream& operator>>(istream&, CHonSo&);
	friend ostream& operator<<(ostream&, CHonSo&);
};

