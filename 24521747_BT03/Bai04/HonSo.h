#pragma once
#include <iostream>
#include "PhanSo.h"
using namespace std;


class CHonSo
{
private:
	int phanNguyen;
	CPhanSo phanThapPhan; 
public:
	CHonSo();
	CHonSo(int, CPhanSo);
	~CHonSo();
	friend istream& operator >>(istream&, CHonSo&);
	friend ostream& operator <<(ostream&, CHonSo&);
};

