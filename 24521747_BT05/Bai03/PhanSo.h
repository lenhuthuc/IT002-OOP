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
	CPhanSo(int, int);
	~CPhanSo();
	friend istream& operator>>(istream& is, CPhanSo& ps);
	friend ostream& operator<<(ostream& os, const CPhanSo& ps);
	CPhanSo& operator=(const CPhanSo& ps);
};

