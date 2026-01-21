#pragma once
#include <iostream>
#include <string>
#include <vector>
using namespace std;

class CRAM
{
protected:
	vector <string> maRam;
	string loaiRam;
	double DonGia;
	double DungLuong;
	int soLuong;
public:
	CRAM();
	~CRAM();
	virtual void Nhap() = 0;
	virtual double getDonGia() = 0;
	void setSoLuong(int);
};

