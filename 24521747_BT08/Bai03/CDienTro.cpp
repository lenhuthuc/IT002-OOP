#include "CDienTro.h"

void CDienTro::Nhap() {
	cout << "Nhap ma so dien tro: ";
	cin.ignore();
	getline(cin, MaSo);
	cout << "Nhap dien tro R: ";
	cin >> R;
}

void CDienTro::Xuat() {
	cout << "Ma so dien tro: " << MaSo;
	cout << "\nDien tro R: " << R << endl;
}

float CDienTro::TinhDienTro() {
	return R; 
}