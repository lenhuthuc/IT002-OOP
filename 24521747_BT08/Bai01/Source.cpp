#include <iostream>
#include "CMay.h"
using namespace std;

int main() {
	CMay M;
	M.Nhap();
	M.Xuat();
	float T = M.TinhTien();
	cout << "Tong tien: " << T << endl;
	string ms;
	cin.ignore();
	cout << "Nhap ma so chi tiet can tim: ";
	getline(cin, ms);
	CChiTiet* kq = M.TimKiem(ms);
	if (kq != NULL) {
		cout << "Tim Thay !!" << endl;
		kq->Xuat();
	}
	else {
		cout << " Ko tim thay ";
	}
	cout << "\nSo luong chi tiet don cua may la : " << M.DemChiTietDon();
	return 0;
}