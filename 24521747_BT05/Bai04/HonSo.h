#pragma once
#include <iostream>
#include "PhanSo_copy.h"
using namespace std;

class CHonSo
{
private:
	int Nguyen;
	CPhanSo PhanSo;
public:
	CHonSo();
	CHonSo(int nguyen, int tu, int mau);
	~CHonSo();
	friend istream& operator>>(istream& is, CHonSo& hs);
	friend ostream& operator<<(ostream& os, const CHonSo& hs);
	CHonSo& operator=(const CHonSo& hs);
};

