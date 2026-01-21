#pragma once
#include <iostream>
#include "CDiem.h"
using namespace std;

class CHinh
{
protected:
	CDiem O;
public:
	CHinh();
	CHinh(const CDiem& O);
	~CHinh();
	virtual void Nhap() = 0;
	virtual void Xuat() const = 0;
	virtual double DienTich() const = 0; 
	virtual double ChuVi() const = 0; 
};

