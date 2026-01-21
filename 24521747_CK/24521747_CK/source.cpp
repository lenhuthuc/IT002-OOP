#include <iostream>
#include "CMatPhang.h"
using namespace std;

int main() {
	CMatPhang mp;
	mp.Nhap();
	cout << "\n==========Danh sach cac hinh===========\n";
	mp.Xuat();
	cout << "\n==========Danh sach cac hinh kem chu vi=============\n";
	mp.XuatKemChuVi();
	cout << "\n==========Danh sach cac hinh kem dien tich==========\n";
	mp.XuatKemDienTich();
	cout << "\n==========Tong dien tich cua cac hinh==========\n";
	cout << "Tong dien tich: " << mp.TongDienTich() << endl;
	return 0;
}