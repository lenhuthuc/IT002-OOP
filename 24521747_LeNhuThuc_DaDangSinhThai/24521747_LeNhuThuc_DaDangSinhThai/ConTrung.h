#pragma once
#include <iostream>
#include <string>
using namespace std;

class CConTrung
{
protected:
	int Stages;
	int* Stage;
public:
	CConTrung(int);
	virtual ~CConTrung();
	virtual void Input();
	virtual void Output();
	virtual string getLoai() = 0;
	virtual bool Rule() = 0;
};

