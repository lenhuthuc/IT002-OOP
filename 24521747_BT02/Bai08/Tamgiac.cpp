#include "Tamgiac.h"
#include <iostream>
#include <cmath>
using namespace std;

void CTamgiac::Nhap()
{
	cout << "Nhap diem A: " << endl;
	A.Nhap();
	cout << "Nhap diem B: " << endl;
	B.Nhap();
	cout << "Nhap diem C: " << endl;
	C.Nhap();
}

void CTamgiac::Xuat()
{
	cout << "A";
	A.Xuat();
	cout << " B";
	B.Xuat();
	cout << " C";
	C.Xuat();
}

float CTamgiac::TinhChuVi()
{
	return A.TinhKhoangCach(B) + B.TinhKhoangCach(C) + C.TinhKhoangCach(A);
}

float CTamgiac::TinhDienTich()
{
	float a = A.TinhKhoangCach(B);
	float b = B.TinhKhoangCach(C);
	float c = C.TinhKhoangCach(A);
	float p = (a + b + c) / 2;
	return sqrt(p * (p - a) * (p - b) * (p - c));
}

CDiem CTamgiac::TinhTrongTam()
{
	CDiem G;
	G.setX((A.GetX() + B.GetX() + C.GetX()) / 3);
	G.setY((A.GetY() + B.GetY() + C.GetY()) / 3);
	return G;
}