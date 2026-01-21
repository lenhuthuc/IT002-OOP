#pragma once
#include "CPU.h"
class Ccorei5 :public CCPU
{
public:
	Ccorei5();
	~Ccorei5();
	void Nhap();
	string getLoaiCPU();
	double getDonGia();
};


