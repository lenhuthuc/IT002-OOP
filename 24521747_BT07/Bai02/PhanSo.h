#pragma once
#include <iostream>
using namespace std;
class CPhanSo
{
private:
	int tuSo;
	int mauSo;
	void rutGon();
public:
	CPhanSo(int tu = 0, int mau = 1);
	CPhanSo(const CPhanSo& ps);
	~CPhanSo();
	int getTuSo() const;
	int getMauSo() const;
	void setTuSo(int tu);
	void setMauSo(int mau);
	friend ostream& operator<<(ostream& os, const CPhanSo& ps);
	friend istream& operator>>(istream& is, CPhanSo& ps);
	bool operator==(const CPhanSo& ps) const;
	bool operator!=(const CPhanSo& ps) const;
	bool operator<(const CPhanSo& ps) const;
	bool operator<=(const CPhanSo& ps) const;
	bool operator>(const CPhanSo& ps) const;
	bool operator>=(const CPhanSo& ps) const;
};

