#pragma once
#include <iostream>
using namespace std;

class CPhanSo
{
private:
	int tuSo;
	int mauSo;
public:
	CPhanSo();
	~CPhanSo();
	friend istream& operator>>(istream&, CPhanSo&);
	friend ostream& operator<<(ostream&, CPhanSo&);
};

