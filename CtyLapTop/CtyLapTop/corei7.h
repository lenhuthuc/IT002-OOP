#pragma once
#include "CPU.h"
class Ccorei7 :public CCPU
{
public:
	Ccorei7();
	~Ccorei7();
	void Nhap();
	string getLoaiCPU();
	double getDonGia();
};
