#include <iostream>
#include "CThuMuc.h"
using namespace std;

int main() {
	CThuMuc F;
	F.Nhap();
	F.Xuat();
	cout << "Tong dung luong cua thu muc: " << F.TongDungLuong() << endl;
	cout << "Tong so tap tin : " << F.DemTapTin() << endl;
	cout << "Tong so thu muc : " << F.DemThuMuc() << endl;
	return 0;
}