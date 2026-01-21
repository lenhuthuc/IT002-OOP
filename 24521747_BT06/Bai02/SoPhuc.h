#pragma once
#include <iostream>
using namespace std;

class CSoPhuc
{
private:
	float Thuc;
	float Ao;
public:
	CSoPhuc();
	CSoPhuc(float, float);
	~CSoPhuc();
	CSoPhuc operator+(const CSoPhuc&);
	CSoPhuc operator-(const CSoPhuc&);
	CSoPhuc operator*(const CSoPhuc&);
	CSoPhuc operator/(const CSoPhuc&);
	CSoPhuc& operator+=(const CSoPhuc&);
	CSoPhuc& operator-=(const CSoPhuc&);
	CSoPhuc& operator*=(const CSoPhuc&);
	CSoPhuc& operator/=(const CSoPhuc&);
	CSoPhuc& operator++();
	CSoPhuc operator++(int);
	CSoPhuc& operator--();
	CSoPhuc operator--(int);
	CSoPhuc& operator=(const CSoPhuc&);
	friend istream& operator>>(istream&, CSoPhuc&);
	friend ostream& operator<<(ostream&, const CSoPhuc&);
};

