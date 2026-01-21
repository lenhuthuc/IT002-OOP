#pragma once
#include <iostream>
#include <string>
using namespace std;

class CDoiTuongLuuTru
{
protected:
	string Ten;
	string NgayThangTao;
public:
	virtual void Nhap();
	virtual void Xuat();
	virtual float TongDungLuong();
	virtual int DemTapTin();
	virtual int DemThuMuc();
};

