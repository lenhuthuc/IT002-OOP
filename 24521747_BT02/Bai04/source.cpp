#include <iostream>
#include "PhanSo.h"
using namespace std;

int main()
{
	CPhanSo ps1, ps2;
	cout << "Nhap phan so thu nhat : " << endl;
	ps1.Nhap();
	cout << "Nhap phan so thu hai : " << endl;
	ps2.Nhap();
	CPhanSo kq = ps1.Cong(ps2);
	cout << "Tong 2 phan so la : ";
	kq.Xuat();
	cout << "Hieu 2 phan so la : ";
	kq = ps1.Tru(ps2);
	kq.Xuat();
	cout << "Tich 2 phan so la : ";
	kq = ps1.Nhan(ps2);
	kq.Xuat();
	cout << "Thuong 2 phan so la : ";
	kq = ps1.Chia(ps2);
	kq.Xuat();
	return 0;
}