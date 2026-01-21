#include <iostream>
#include "Tamgiac.h"
using namespace std;

int main() {
	CTamgiac tg;
	tg.Nhap();
	tg.Xuat();
	cout << endl;
	cout << "Chu vi: " << tg.TinhChuVi() << endl;
	cout << "Dien tich: " << tg.TinhDienTich() << endl;
	CDiem G = tg.TinhTrongTam();
	cout << "Trong tam: ";
	G.Xuat();
	return 0;
}