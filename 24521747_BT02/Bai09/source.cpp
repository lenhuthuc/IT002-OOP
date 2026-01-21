#include <iostream>
#include "Diem.h"
#include "DuongTron.h"
using namespace std;

int main()
{
	CDuongTron D;
	D.Nhap();
	D.Xuat();
	cout << "Chu vi duong tron: " << D.TinhChuVi() << endl;
	cout << "Dien tich duong tron: " << D.TinhDienTich() << endl;
	return 0;
}