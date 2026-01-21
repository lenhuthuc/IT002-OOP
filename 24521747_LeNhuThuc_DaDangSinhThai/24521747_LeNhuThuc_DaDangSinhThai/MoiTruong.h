#pragma once
#include "ConTrung.h"
#include "iostream"
using namespace std;

class CMoiTruong
{
private:
	int N;
	CConTrung** ds;
public:
	CMoiTruong();
	CMoiTruong(int);
	~CMoiTruong();
	void Input();
	void Output();
	void Rule();
	bool DaDangSinhHoc();
};

