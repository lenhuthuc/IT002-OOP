#include "CSongSong.h"
#include "CNoiTiep.h"
#include "CDienTro.h"

void CSongSong::Nhap()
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
			ds[i] = new CNoiTiep;
			break;
		case 1:
			ds[i] = new CSongSong;
			break;
		default:
			ds[i] = new CDienTro;
			break;
		}
		ds[i]->Nhap();
	}
}

void CSongSong::Xuat()
{
	cout << "Danh sach cac mach dien song song:\n";
	for (int i = 0; i < n; i++) {
		ds[i]->Xuat();
	}
}

float CSongSong::TinhDienTro()
{
	float kq = 0;
	for (int i = 0; i < n; i++) {
		kq += 1/ds[i]->TinhDienTro();
	}
	return 1 / kq;
}