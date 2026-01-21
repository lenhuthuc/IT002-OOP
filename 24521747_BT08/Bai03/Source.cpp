#include <iostream>
#include "CMachDien.h"
using namespace std;
#include "CSongSong.h"
#include "CNoiTiep.h"
#include "CDienTro.h"

int main() {

	CMachDien* M;
	int loai;
	cout << "Nhap mach dien:\n";
	cout << "Nhap loai mach dien (0.NT, 1.SS, 2.DienTro): ";
	cin >> loai;
	cin.ignore();
	switch (loai) {
	case 0:
		M = new CNoiTiep;
		break;
	case 1:
		M = new CSongSong;
		break;
	default:
		M = new CDienTro;
		break;
	}
	M->Nhap();
	M->Xuat();
	cout << "Dien tro cua mach dien: " << M->TinhDienTro() << endl;
	delete M;
	return 0;
}