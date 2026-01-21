#pragma once
#include <iostream>
using namespace std;

class CNgay
{
private:
	int Ngay;
	int Thang;
	int Nam;
public:
	CNgay();
	~CNgay();
	friend istream& operator>>(istream& is, CNgay& n);
	friend ostream& operator<<(ostream& os, CNgay n);
};

