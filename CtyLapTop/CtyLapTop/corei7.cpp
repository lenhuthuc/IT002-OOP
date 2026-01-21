#include "corei7.h"

Ccorei7::Ccorei7() {
	loaiCPU = "corei7";
	DonGia = 300;
}

Ccorei7::~Ccorei7() {}

void Ccorei7::Nhap() {
	cout << "Ma CPU : ";
	cin >> maCPU;
}

double Ccorei7::getDonGia() {
	return DonGia;
}

string Ccorei7::getLoaiCPU() {
	return loaiCPU;
}