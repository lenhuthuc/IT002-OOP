#include <iostream>
#include "PhanSo.h"
using namespace std;

int main() {
	CPhanSo ps1;
	cout << "Nhap phan so 1 : " << endl;
	ps1.Nhap();
	ps1.Xuat();
	cout << "Nhap phan so 2 : " << endl;
	CPhanSo ps2;
	ps2.Nhap();
	ps2.Xuat();
	cout << "Phan so lon hon la : ";
	ps1.PhanSoLonHon(ps2).Xuat();
	return 0;
}