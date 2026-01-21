#pragma once
#include <iostream>
using namespace std;
#include "Diem.h"

class CTamgiac
{
private:
	CDiem A; 
	CDiem B; 
	CDiem C;
public:
	void Nhap();
	void Xuat();
	float TinhChuVi();
	float TinhDienTich();
	CDiem TinhTrongTam();
};

