#pragma once
#include "RAM.h"

class CDDR3 : public CRAM
{
public:
	CDDR3();
	~CDDR3();
	void Nhap();
	double getDonGia();
};

