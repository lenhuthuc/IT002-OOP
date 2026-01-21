#include "CTapTin.h"

void CTapTin::Nhap()
{
	cout << "Nhap ten tap tin: ";
	getline(cin, Ten);
	cout << "Nhap ngay thang tao: ";
	getline(cin, NgayThangTao);
	cout << "Nhap dung luong tap tin (MB): ";
	cin >> DungLuong;
	cin.ignore();
}

void CTapTin::Xuat()
{
	cout << "Ten tap tin: " << Ten << endl;
	cout << "Dung luong tap tin: " << DungLuong << endl;
	cout << "Ngay thang tao: " << NgayThangTao << endl;
}

float CTapTin::TongDungLuong()
{
	return DungLuong;
}

int CTapTin::DemTapTin() {
	return 1;
}

int CTapTin::DemThuMuc() {
	return 0;
}