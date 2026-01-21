#pragma once
#include <iostream>
using namespace std;
class CPhanSo
{
private:
	int TuSo;
	int MauSo;
	int UCLN(int, int);
	void RutGon();
public:
	CPhanSo();
	CPhanSo(int, int);
	~CPhanSo() {};
	CPhanSo operator+(const CPhanSo&);
	CPhanSo operator-(const CPhanSo&);
	CPhanSo operator*(const CPhanSo&);
	CPhanSo operator/(const CPhanSo&);
	CPhanSo& operator+=(const CPhanSo&);
	CPhanSo& operator-=(const CPhanSo&);
	CPhanSo& operator*=(const CPhanSo&);
	CPhanSo& operator/=(const CPhanSo&);
	CPhanSo& operator++();
	CPhanSo operator++(int);
	CPhanSo& operator--();
	CPhanSo operator--(int);
	CPhanSo& operator=(const CPhanSo&);
	bool operator>(const CPhanSo&);
	bool operator<(const CPhanSo&);
	friend istream& operator>>(istream& is, CPhanSo&);
	friend ostream& operator<<(ostream& os, const CPhanSo&);
};

