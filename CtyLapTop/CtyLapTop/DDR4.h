#pragma once
#include "RAM.h"

class CDDR4 : public CRAM
{
public:
	CDDR4();
	~CDDR4();
	void Nhap();
	double getDonGia();
};

