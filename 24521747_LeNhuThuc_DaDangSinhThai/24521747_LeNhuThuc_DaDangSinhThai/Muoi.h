#pragma once
#include "ConTrung.h"

class CMuoi:public CConTrung 
{
public:
	CMuoi();
	~CMuoi();
	void Input();
	void Output();
	string getLoai();
	bool Rule();
};

