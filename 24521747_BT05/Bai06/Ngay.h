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
	CNgay(int ngay, int thang, int nam);
	~CNgay();
	friend istream& operator>>(istream&, CNgay&);
	friend ostream& operator<<(ostream&, const CNgay);
	CNgay& operator=(const CNgay&);
};

