#pragma once
#include "ConTrung.h"

class CBuom: public CConTrung
{
public:
	CBuom();
	~CBuom();
	void Input();
	void Output();
	string getLoai();
	bool Rule();
};

