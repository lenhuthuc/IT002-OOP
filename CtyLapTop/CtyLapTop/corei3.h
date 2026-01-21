#pragma once
#include "CPU.h"
class Ccorei3:public CCPU
{
public:
	Ccorei3();
	~Ccorei3();
	void Nhap();
	string getLoaiCPU();
	double getDonGia();
};

