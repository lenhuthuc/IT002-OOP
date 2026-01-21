#include "CTron.h"

CTron::CTron() : CHinh(), R(0) {}
CTron::CTron(const CDiem& O, double R) : CHinh(O), R(R) {}
CTron::~CTron() {}

void CTron::Nhap() {
	cout << "\nNhap toa do trong tam O: ";
	cin >> O;
	cout << "\nNhap ban kinh R: ";
	cin >> R;
}

void CTron::Xuat() const {
	cout << "\nHinh tron co trong tam O: " << O << ", ban kinh R: " << R << endl;
}


double CTron::DienTich() const {
	return 3.14 * R * R; 
}

double CTron::ChuVi() const {
	return 2 * 3.14 * R;
}

double CTron::getR() const {
	return R;
}

