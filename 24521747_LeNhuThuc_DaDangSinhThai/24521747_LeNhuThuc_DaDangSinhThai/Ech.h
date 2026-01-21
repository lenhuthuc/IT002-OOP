#pragma once
#include "ConTrung.h"
class CEch : public CConTrung
{
public:
	CEch();
	~CEch();
	void Input();
	void Output();
	string getLoai();
	bool Rule();
};

