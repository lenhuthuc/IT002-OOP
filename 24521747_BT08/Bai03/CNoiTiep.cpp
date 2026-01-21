#include "CNoiTiep.h"
#include "CSongSong.h"
#include "CDienTro.h"

void CNoiTiep::Nhap()
{
	cout << "Nhap so luong mach dien: ";
	cin >> n;
	int loai;
	for (int i = 0; i < n; i++) {
		cout << "Nhap loai (0.NT, 1.SS, 2.DienTro): ";
		cin >> loai;
		switch (loai)
		{
		case 0:
			d[i] = new CNoiTiep;
			break;
		case 1:
			d[i] = new CSongSong;
			break;
		default:
			d[i] = new CDienTro;
			break;
		}
		d[i]->Nhap();
	}
}

void CNoiTiep::Xuat()
{
	cout << "Danh sach cac mach dien noi tiep:\n";
	for (int i = 0; i < n; i++) {
		d[i]->Xuat();
	}
}

float CNoiTiep::TinhDienTro()
{
	int tong = 0;
	for (int i = 0; i < n; i++) {
		tong += d[i]->TinhDienTro();
	}
	return tong;
}