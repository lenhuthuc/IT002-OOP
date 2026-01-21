#pragma once
#include <iostream>
using namespace std;

class CPhanSo
{
private:
	int TuSo;
	int MauSo;
public:
	CPhanSo();
	CPhanSo(int tu, int mau);
	~CPhanSo();
	int getTuSo() const;
	int getMauSo() const;
	friend istream& operator>>(istream& is, CPhanSo& ps);
	friend ostream& operator<<(ostream& os, const CPhanSo& ps);
	CPhanSo& operator=(const CPhanSo& ps);
};

