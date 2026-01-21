#pragma once
#include <iostream>
#include <string>
using namespace std;

class CCPU
{
protected:
	string maCPU;
	string loaiCPU;
	double DonGia;
public:
	CCPU();
	~CCPU();
	virtual void Nhap() = 0;
	virtual string getLoaiCPU() = 0;
	virtual double getDonGia() = 0;
};

